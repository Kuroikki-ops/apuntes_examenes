/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/10 12:59:17 by diespino          #+#    #+#             */
/*   Updated: 2025/06/10 13:22:54 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	nbr_len(int start, int end)
{
	int	nbr;
	int	len;

	len = 0;
	nbr = start;
	if (start < end)
		while (nbr != end)
		{
			nbr++;
			len++;
		}
	else
		while (nbr != end)
		{
			nbr--;
			len++;
		}
	return (len);
}

int	*ft_range(int start, int end)
{
	int	i;
//	int	nbr
	int	len;
	int	step;
	int	*result;

	i = 0;
	nbr = start;
	len = nbr_len(start, end);
	step = 1;
	if (start > end)
		step = -1;
	result = malloc(sizeof(int) * (len + 1));
	result[i++] = start;
	while (start != end)
	{
		start += step;
		result[i++] = start;
	}
	return (result);
}

int	main(void)
{
	ft_range(0, 3);
	return (0);
}
