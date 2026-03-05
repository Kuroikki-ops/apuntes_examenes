/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   add_prime_sum.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/17 14:43:55 by diespino          #+#    #+#             */
/*   Updated: 2025/06/17 16:47:16 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>

void	ft_putnbr(int nbr)
{
	char	c;
	int		num;

	num = nbr;
	if (num >= 10)
		ft_putnbr(num / 10);
	c = num % 10 + '0';
	write(1, &c, 1);
}

int	is_prime(int nbr)
{
	
}

void	add_prime_sum(char *str)
{
	int	result;
	int	nbr;
	int	prime;

	prime = 2;
	nbr = atoi(str);// 5-> 2 + 3 + 5 = 10
	result = nbr + 2;
	if (nbr > 3)
		result += 3;
	if (nbr > 5)
		result += 5;
	while (prime < nbr)
	{
		if (is_prime(prime) != 0)
			result += prime;
		prime++;
	}
	ft_putnbr(result);
}

int	main(int argc, char **argv)
{
	if (argc == 2 || argv[1][0] != '-')
		add_prime_sum(argv[1]);
	else
		write(1, "0", 1);
	write(1, "\n", 1);
	return (0);
}
