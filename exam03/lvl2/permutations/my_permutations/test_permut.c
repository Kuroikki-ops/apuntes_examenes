/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_permut.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 14:34:40 by diespino          #+#    #+#             */
/*   Updated: 2025/10/30 16:05:18 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_swap(char *x, char *y)
{
	char	tmp;
	int	i = 0;
	int	j = 3;

	while (i < 3)
	{
		tmp = x[i];
		x[i] = y[j];
		y[j] = tmp;
		i++;
		j--;
	}
}

int	main(void)
{
	char	x[4] = "xyz";

	printf("x: %s\n", x);
	ft_swap(x, x);
	printf("x: %s\n", x);
	return (0);
}
/*
int	main(int argc, char **argv)
{
	int	i = 1;

	if (argc < 1 || !argv[1][0])
		puts("Args error");
	else
	{
		while (argv[i])
			puts(argv[i++]);
	}
	return (0);
}*/
