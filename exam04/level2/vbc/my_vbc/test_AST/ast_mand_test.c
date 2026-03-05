/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ast_mand_test.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/04 16:42:56 by diespino          #+#    #+#             */
/*   Updated: 2026/03/05 13:35:53 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

typedef enum
{
	ADD,
	MULT,
	VAL
}	node_type;

typedef struct ast_node
{
	int		value;
	node_type	type;
	struct ast_node	*left;
	struct ast_node	*right;
}	ast_node;

ast_node	*parse_expression(const char **input);

ast_node	*create_nbr(int value)
{
	ast_node	*node;

	node = malloc(sizeof(ast_node));
	node->type = VAL;
	node->value = value;
	node->left = NULL;
	node->right = NULL;
	return (node);
}

ast_node	*create_add(ast_node *left, ast_node *right)
{
	ast_node	*node;

	node = malloc(sizeof(ast_node));
	node->type = ADD;
	node->left = left;
	node->right = right;
	return (node);
}

ast_node	*create_mult(ast_node *left, ast_node *right)
{
	ast_node	*node;

	node = malloc(sizeof(ast_node));
	node->type = MULT;
	node->left = left;
	node->right = right;
	return (node);
}

void    unexpected(char c)
{
    if (c)
        printf("Unexpected token '%c'\n", c);
    else
        printf("Unexpected end of input\n");
}

int accept(const char **s, char c)
{
    if (**s == c)
    {
        (*s)++;
        return (1);
    }
    return (0);
}

int expect(const char **s, char c)
{
    if (accept(s, c))
        return (1);
    unexpected(**s);
    return (0);
}

ast_node	*parse_factor(const char **input)
{
	ast_node	*node;
	int			value;

	if (isdigit(**input))
	{
		value = **input - '0';
		(*input)++;
		return (create_nbr(value));
	}
	if (accept(input, '('))
	{
		node = parse_expression(input);
		if (!expect(input, ')'))
			exit(1);
		return (node);
	}
	unexpected(**input);
	exit(1);
}

ast_node	*parse_term(const char **input)
{
	ast_node	*node;
	ast_node	*right;

	node = parse_factor(input);
	while (accept(input, '*'))
	{
		right = parse_factor(input);
		node = create_mult(node, right);
	}
	return (node);
}

ast_node	*parse_expression(const char **input)
{
	ast_node	*node;
	ast_node	*right;

	node = parse_term(input);
	while (accept(input, '+'))
	{
		right = parse_term(input);
		node = create_add(node, right);
	}
	return (node);
}

int	evaluate(ast_node *node)
{
	if (node->type == VAL)
		return (node->value);
	if (node->type == MULT)
		return (evaluate(node->left) * evaluate(node->right));
	if (node->type == ADD)
		return (evaluate(node->left) + evaluate(node->right));
	return (0);
}

void	free_ast(ast_node *node)
{
	if (!node)
		return ;
	free_ast(node->left);
	free_ast(node->right);
	free(node);
}

int	main(int argc, char **argv)
{
	const char	*input;
	ast_node	*root;
	int		result;

	if (argc != 2)
		return (1);
	input = argv[1];
	root = parse_expression(&input);
//
	if (*input != '\0')
	{
		unexpected(*input);
		free_ast(root);
		return (1);
	}
	result = evaluate(root);
//
	printf("%d\n", result);
	free_ast(root);
	return (0);
}
