/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_input.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/24 17:15:31 by diespino          #+#    #+#             */
/*   Updated: 2026/02/24 17:50:22 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	unexpected(char c)
{
	if (c)
		printf("Unexpected token '%c'\n", c);
	else
		printf("Unexpected end of input\n");
}

int	accept(char *s, char c)
{
	if (*s == c)
	{
		(*s)++;
		return (1);
	}
	return (0);
}

int	expect(char *s, char c)
{
	if (accept(s, c))
		return (1);
	unexpected(s);
	return (0)
}

int	is_balanced(char *argv)
{
	int	i = 0;
	int	balanced = 0;

	while (argv[i])
	{
		if (argv[i] == '(')
			balanced++;
		if (argv[i] == ')')
			balanced--;
		i++;
	}
	if (balanced != 0)
	{
		if (balanced > 0)
			unexpected('(');
		else
			unexpected(')');
		return (1);
	}
	printf("Is balaced\n");
	return (0);
}

int	check_input(char *argv)
{
	int	i = 0;

	while (argv[i])
	{
		if (!isdigit(argv[i]) || argv[i] != '+' || argv[i] != '*')
			return (1);
		if (argv[i])
		i++;
	}
	if (is_balanced(argv[1]) == 1)
		return (1);
	return (0);
}

int	main(int argc, char **argv)
{
	if (argc != 2)
		return (1);
	if (check_input(argv[1]) == 1)
		return (1);
	return (0);
}
