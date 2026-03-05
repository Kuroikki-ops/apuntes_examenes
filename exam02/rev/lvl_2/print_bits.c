/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_bits.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/17 16:56:22 by diespino          #+#    #+#             */
/*   Updated: 2025/06/17 17:10:49 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	print_bits(unsigned char octet)
{
	int				first_bit;
	unsigned char	bit_mask;
	unsigned char	bit;

	first_bit = 7;
	bit_mask = 1;
	while (first_bit >= 0)
	{
		bit = (((octet >> first_bit) & bit_mask) + '0');
		write(1, &bit, 1);
		i--;
	}
}

int	main(void)
{
//	unsigned char	nbr;
//
	print_bits(2);
	return (0);
}
