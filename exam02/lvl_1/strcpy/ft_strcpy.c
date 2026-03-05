/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/22 15:21:53 by diespino          #+#    #+#             */
/*   Updated: 2025/04/22 15:37:06 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

char	*ft_strcpy(char *s1, char *s2)
{
	int	i;

	i = -1;
	while (s1[++i])
		s2[i] = s1[i];
	s2[i] = '\0';
	return (s2);
}

int	main(void)
{
	char	str[]= "Tengo hambre";
	char	*dest;

	printf("\nOriginal: %s\n", str);
	printf("Copia PRE: %s\n\n", dest);
	ft_strcpy(str, dest);
	printf("Copia final: %s\n\n", dest);
	return (0);
}
