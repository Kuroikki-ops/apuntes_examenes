/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rip_0.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 14:01:53 by diespino          #+#    #+#             */
/*   Updated: 2025/11/18 14:37:56 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>

int	ft_strlen(char *str)
{
	int	i = 0;

	while (str[i])
		i++;
	return (i);
}

int	is_balanced(char *str)
{
	int	len = ft_strlen(str);
	int	balance = 0;
	int	i = 0;

	while (i < len)
	{
		if (str[i] == '(')
			balance++;
		else if (str[i] == ')')
		{
			balance--;
			if (balance < 0)
				return (0);
		}
		i++;
	}
	return (balance == 0);
}

void	results(char *str, int min_rem, int indx, int num_rem)
{
	int	i;
	char	saved;

	if (num_rem > min_rem)
		return ;
	if (is_balanced(str) && num_rem == min_rem)
	{
		puts(str);
		return ;
	}
	i = indx;
	while (str[i])
	{
		if (str[i] == '(' || str[i] == ')')
		{
			saved = str[i];
			str[i] = ' ';
			results(str, min_rem, i + 1, num_rem + 1);
			str[i] = saved;
		}
		i++;
	}
}

void	find_min_rem(char *str, int *min_rem, int indx, int num_rem)
{
	int	i;
	char	saved;

	if (num_rem > *min_rem)
		return ;
	if (is_balanced(str))
	{
		if (num_rem < *min_rem)
			*min_rem = num_rem;
		return ;
	}
	i = indx;
	while (str[i])
	{
		if (str[i] == '(' || str[i] == ')')
		{
			saved = str[i];
			str[i] = ' ';
			find_min_rem(str, min_rem, i + 1, num_rem + 1);
			str[i] = saved;
		}
		i++;
	}
}

int	main(int argc, char **argv)
{
	int	i;
	int	min_rem;

	if (argc != 2 || !argv[1][0])
		return (1);
	i = 0;
	while (argv[1][i])// comprobacion de '(' && ')' en argv[1]
	{
		if (argv[1][i] != '(' && argv[1][i] != ')' )
			return (1);
		i++;
	}
	min_rem = ft_strlen(argv[1]);// se inicializa al maximo
	find_min_rem(argv[1], &min_rem, 0, 0);// se busca min_removals
	results(argv[1], min_rem, 0, 0);// se generean los resultados
	return (0);
}
