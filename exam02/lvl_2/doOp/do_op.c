/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   do_op.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/25 16:11:05 by diespino          #+#    #+#             */
/*   Updated: 2025/04/25 16:28:23 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

void	do_op(char *n1, char op, char *n2)
{
	int	nbr1;
	int	nbr2;
	int	result;

	nbr1 = atoi(n1);
	nbr2 = atoi(n2);

	if (op == '+')
		result = nbr1 + nbr2;
	else if (op == '-')
		result = nbr1 - nbr2;
	else if (op == '*')
		result = nbr1 * nbr2;
	else if (op == '/')
		result = nbr1 / nbr2;
	else if (op == '%')
		result = nbr1 % nbr2;
	printf("%d\n", result);
}

int	main(int argc, char **argv)
{
	if (argc == 4)
		do_op(argv[1], argv[2][0], argv[3]);
	else
		write(1, "\n", 1);
	return (0);
}
