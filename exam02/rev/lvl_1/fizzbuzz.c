/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fizzbuzz.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/02 12:44:18 by diespino          #+#    #+#             */
/*   Updated: 2025/06/02 13:29:08 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	print_nbr(char c)
{
	write(1, &c, 1);
}

void	cut_nbr(int nbr)
{
	if (nbr > 9)
	{
		cut_nbr(nbr / 10);
		cut_nbr(nbr % 10);
	}
	else
		print_nbr(nbr + '0');
}

void	fizzbuzz(int nbr)
{
	if (nbr % 3 == 0 && nbr % 5 == 0)
		write(1, "fizzbuzz", 8);
	else if (nbr % 3 == 0)
		write(1, "fizz", 4);
	else if (nbr % 5 == 0)
		write(1, "buzz", 4);
	else
		cut_nbr(nbr);
}

int	main(void)
{
	int	nbr;

	nbr = 1;
	while (nbr != 101)
	{
		fizzbuzz(nbr);
		write(1, "\n", 1);
		nbr++;
	}
	return (0);
}
