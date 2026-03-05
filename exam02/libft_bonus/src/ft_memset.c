/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/30 13:00:49 by diespino          #+#    #+#             */
/*   Updated: 2025/04/30 14:46:18 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

void	*ft_memset(void *ptr, int c, size_t n)
{
	unsigned char	*p;
	size_t		i;

	i = 0;
	p = ptr;
	while (i < n)
	{
		p[i] = (unsigned char)c;
		i++;
	}
	return (ptr);	
}

int	main(int argc, char **argv)
{
	char	*str;
	char	*new_str;
	int		c;
	size_t	n;

	if (argc == 4)
	{
		str = argv[1];
		printf("Str: %s\n\n", str);
		c = argv[2][0];
		n = atoi(argv[3]);
		new_str = (char *)ft_memset(argv[1], c, n);
		printf("New: %s\n\n", new_str);
	}
	write(1, "\n", 1);
	return (0);
}
