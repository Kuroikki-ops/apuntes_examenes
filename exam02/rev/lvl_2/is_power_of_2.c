/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_power_of_2.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/02 15:36:31 by diespino          #+#    #+#             */
/*   Updated: 2025/06/02 16:08:53 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

int	is_power_of_2(unsigned int n)
{
	unsigned int	power;

	power = 1;
	while (power <= n)
	{
		if (power == n)
		{
			printf("is_power_2");
			return (1);
		}
		power = power * 2;
	}
	printf("no_power_2");
	return (0);
}

int	main(int argc, char **argv)
{
	unsigned int	nbr;

	if (argc == 2)
	{
		nbr = atoi(argv[1]);
		is_power_of_2(nbr);
	}
	return (0);
}
