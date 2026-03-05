/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   permu_0.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/30 14:16:37 by diespino          #+#    #+#             */
/*   Updated: 2025/10/30 15:31:44 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

//			"que"		"6"
char	**make_permuts(char *str, int num_permut)
{
	int	len = 0;
	char	*permut;
	char	**result;

	while (str[len])
		len++;// "3"
	while (num_permut > 0)
	{
		permut = malloc(sizeof(char *) + (len + 1));

	}
}

int	num_of_per(char *str)
{
	int	len = 0;
	int	num_permut = 1;

	while (*str++)
		len++;
	while (len > 1)
		num_permut *= len--;
	return (num_permut);
}

void	permut(char *str)
{
	char	**permuts;
	int	num_permut = 0;
	int	i = 0;

	num_permut = num_of_per(str);
	permuts = make_permuts(str, num_permut);
	while (permuts[i])
		puts(permuts[i++]);
}

int	main(int argc, char **argv)
{
	if (argc != 2 || !argv[1][0])
		return (1);
	ft_permut(argv[1]);
	return (0);
}
/*
int	main(void)
{
	int	result = 0;
	
	result = num_of_per("cinco");
	printf("%d\n", result);
	return (0);
}*/
