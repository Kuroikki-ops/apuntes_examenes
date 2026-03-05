/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_bits.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/17 17:50:28 by diespino          #+#    #+#             */
/*   Updated: 2025/06/17 18:31:32 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	print_bits(unsigned char octet)
{
	int				i;
	unsigned char	bit_mask;
	unsigned char	bit;

	i = 7;
	bit_mask = 1;
	while (i >= 0)
	{
		bit = (((octet >> i) & bit_mask) + '0');
		write(1, &bit, 1);
		i--;
	}
}

unsigned char	reverse_bits(unsigned char octet)
{
	unsigned char	i;
	unsigned char	result;

	i = 8;
	result = 0;
	while (i--)
	{
		result = (result << 1) | (octet & 1);
		octet >>= 1;
	}
	return (result);
}

int	main(void)
{
	print_bits(2);
	write(1, " -> ", 4);
	print_bits(reverse_bits(2));
	write(1, "\n", 1);
//
//	print_bits(100);
//	write(1, " -> ", 4);
//	print_bits(reverse_bits(100));
//	write(1, "\n", 1);
	return (0);
}
