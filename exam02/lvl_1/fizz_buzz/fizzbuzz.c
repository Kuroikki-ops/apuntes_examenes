/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fizzbuzz.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/21 18:24:57 by diespino          #+#    #+#             */
/*   Updated: 2025/04/24 14:29:23 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putstr(char *str)
{
	int	i;

	i = -1;
	while (str[++i])
		ft_putchar(str[i]);
}

void	cut_nbr(int nbr)
{
	if (nbr > 9)
	{
		cut_nbr(nbr / 10);
		cut_nbr(nbr % 10);
	}
	else
		ft_putchar(nbr + '0');
}

void	fizzbuzz(int start, int end)
{
	while (start <= end)
	 {

		if ((start % 3 == 0) && (start % 5 == 0))
			ft_putstr("fizzbuzz");
		else if (start % 3 == 0)
			ft_putstr("fizz");
		else if ((start % 5 == 5) || (start % 5 == 0))
			ft_putstr("buzz");
		else
			cut_nbr(start);
		ft_putchar('\n');
		start++;
			
	}
}

int	main(void)
{
	fizzbuzz(1, 100);
	return (0);
}
