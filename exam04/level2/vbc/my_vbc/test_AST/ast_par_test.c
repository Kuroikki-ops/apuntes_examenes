/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ast_par_test.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/04 16:42:56 by diespino          #+#    #+#             */
/*   Updated: 2026/03/04 19:12:32 by diespino         ###   ########.fr       */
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
	if (**input == '(')
	{
		(*input)++;
		node = parse_expression(input);
		if (**input != ')')
		{
			printf("Falta ')'\n");
			exit(1);
		}
		(*input)++;
		return (node);
	}
	printf("Unexpectet token: %c\n", **input);
	exit(1);
}

ast_node	*parse_term(const char **input)
{
	ast_node	*node;
	ast_node	*right;

	node = parse_factor(input);
	while (**input == '*')
	{
		(*input)++;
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
	while (**input == '+')
	{
		(*input)++;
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

int	check_balance(const char *str)
{
	int	balance = 0;

	while (*str)
	{
		if (*str == '(')
			balance++;
		else if (*str == ')')
		{
			balance--;
			if (balance < 0)
				return (-1);
		}
		str++;
	}
	return (balance);
}

int	main(int argc, char **argv)
{
	const char	*input;
	ast_node	*root;
	int		result;

	if (argc != 2)
		return (1);
	if (check_balance(argv[1]) != 0)
	{
		printf("Parentesis desbalanceado\n");
		return (1);
	}
	input = argv[1];
	root = parse_expression(&input);
	result = evaluate(root);
//
	printf("Result: %d\n", result);
	free_ast(root);
	return (0);
}
