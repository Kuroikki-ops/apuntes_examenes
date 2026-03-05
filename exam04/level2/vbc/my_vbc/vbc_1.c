#include <stdio.h>
#include <stdlib.h> // change this to <stdlib.h>
#include <ctype.h>

typedef enum
{
	ADD,
	MULTI,
	VAL
}	node_type;

typedef struct ast_node 
{
    int 			val;
	node_type		type;
    struct ast_node *l;
    struct ast_node *r;
}   ast_node;

ast_node	*parse_expr(char **s);

ast_node	*create_val(int value)
{
	ast_node	*node;

	node = malloc(sizeof(*node));
	node->type = VAL;
	node->val = value;
	node->l = NULL;
	node->r = NULL;
	return (node);
}

ast_node	*create_add(ast_node *left, ast_node *right)
{
	ast_node	*node;

	node = malloc(sizeof(*node));
	node->type = ADD;
	node->l = left;
	node->r = right;
	return (node);
}

ast_node	*create_multi(ast_node *left, ast_node *right)
{
	ast_node	*node;

	node = malloc(sizeof(*node));
	node->type = MULTI;
	node->l = left;
	node->r = right;
	return (node);
}

void    destroy_tree(ast_node *n)
{
    if (!n)
        return ;
    if (n->type != VAL)
    {
        destroy_tree(n->l);
        destroy_tree(n->r);
    }
    free(n);
}

void    unexpected(char c)
{
    if (c)
        printf("Unexpected token '%c'\n", c);
    else
        printf("Unexpected end of input\n");
}

int accept(char **s, char c)
{
    if (**s == c)
    {
        (*s)++;
        return (1);
    }
    return (0);
}

int expect(char **s, char c)
{
    if (accept(s, c))
        return (1);
    unexpected(**s);
    return (0);
}

ast_node	*parse_factor(char **s)
{
	ast_node	*node;
	int			value;

	if (isdigit(**s))
	{
		value = **s - '0';
		(*s)++;
		return (create_val(value));
	}
	if (accept(s, '('))
	{
		node = parse_expr(s);
		if (!expect(s, ')'))
				exit(1);
		return (node);
	}
	unexpected(**s);
	exit(1);
}

ast_node	*parse_term(char **s)
{
	ast_node	*node;
	ast_node	*right;

	node = parse_factor(s);
	while (accept(s, '*'))
	{
		right = parse_factor(s);
		node = create_multi(node, right);
	}
	return (node);
}

ast_node    *parse_expr(char **s)
{
	ast_node	*node;
	ast_node	*right;

	node = parse_term(s);
	while (accept(s, '+'))
	{
		right = parse_term(s);
		node = create_add(node, right);
	}
	return (node);
}

int eval_tree(ast_node *tree)
{
    switch (tree->type)
    {
        case ADD:
            return (eval_tree(tree->l) + eval_tree(tree->r));
        case MULTI:
            return (eval_tree(tree->l) * eval_tree(tree->r));
        case VAL:
            return (tree->val);
    }
	return (0);
}

int main(int argc, char **argv)
{
	ast_node	*tree;
    char		*input;

	if (argc != 2)
        return (1);
    
	input = argv[1];
	tree = parse_expr(&input);
    if (*input != '\0')
	{
		unexpected(*input);
		destroy_tree(tree);
		return (1);
	}
	printf("%d\n", eval_tree(tree));
    destroy_tree(tree);
	return (0);
}
