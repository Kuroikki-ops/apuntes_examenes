/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rip_1.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 15:23:53 by diespino          #+#    #+#             */
/*   Updated: 2025/11/18 15:57:55 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	is_bal(char *str)
{
	int	i = 0;
	int	open = 0;
	int     closed = 0;

	while (str[i])
	{
		if (str[i] == '(')
			open++;
		else if (str[i] == ')')
		{
			if (open > 0)
				open--;
			else
				closed++;
		}
		i++;
	}
	return (open + closed);
}

void	rip(char *str, int min_rem, int num_rem, int pos)
{
	int	i;
	char	saved;

	if (min_rem == num_rem && !is_bal(str))
	{
		puts(str);
		return ;
	}
	i = pos;
	while (str[i])
	{
		if (str[i] == '(' || str[i] == ')')
		{
			saved = str[i];
			str[i] = ' ';
			rip(str, min_rem, num_rem + 1, i + 1);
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
	while (argv[1][i])
	{
		if (argv[1][i] != '(' && argv[1][i] != ')')
			return (1);
		i++;
	}
	min_rem = is_bal(argv[1]);
	rip(argv[1], min_rem, 0, 0);
	return (0);
}
