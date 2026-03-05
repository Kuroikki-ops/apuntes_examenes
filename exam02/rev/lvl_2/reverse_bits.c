/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_bits.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/17 17:20:53 by diespino          #+#    #+#             */
/*   Updated: 2025/06/17 17:32:33 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

unsigned char	reverse_bits(unsigned char bits)
{
	unsigned char	i;
	unsigned char	result;

	i = 8;
	result = 0;
	while (i--)
	{
		result = (result << 1) | (bits & 1);
		bits >>= 1;
	}
	return (result);
}

#include <stdio.h>

int	main(void)
{
	printf("%u\n", reverse_bits(2));
	printf("%u\n", reverse_bits(64));
	return (0);
}
