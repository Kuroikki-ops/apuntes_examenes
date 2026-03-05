/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   permu_1.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 12:52:13 by diespino          #+#    #+#             */
/*   Updated: 2025/11/04 13:57:12 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>

int	ft_strlen(char	*str)
{
	int	i = 0;

	while (str[i])
		i++;
	return (i);
}

void	permut(char *str, int start, int end)
{
	int		i;
	char	tmp;
	if (start == end)
	{
		puts(str);// imprime palabras
		return ;
	}
	i = start;
	while (i <= end)
	{
		tmp = str[start];
		str[start] = str[i];
		str[i] = tmp;
//
		permut(str, start + 1, end);
//
		tmp = str[i];
		str[i] = str[start];
		str[start] = tmp;
		i++;
	}
	
}

int	main(int argc, char **argv)
{
	char	*word;
	int		len = 0;
	int		i = -1;

	if (argc != 2 || !argv[1][0])
		return (1);
	
	len = ft_strlen(argv[1]);
	word = malloc(sizeof(char) * (len + 1));
	if (!word)
		return (1);
	while (++i < len)
		word[i] = argv[1][i];
	word[i] = '\0';
	permut(word, 0, len - 1);
	free(word);
	return (0);
}
