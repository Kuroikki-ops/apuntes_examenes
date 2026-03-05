/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 15:15:12 by diespino          #+#    #+#             */
/*   Updated: 2025/09/02 16:47:48 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

int	count_w(char *str)
{
	int	i;
	int	words;

	i = 0;
	words = 0;
	while (str[i] == ' ' || (str[i] >= '\t' && str[i] <= '\r'))
		i++;
	while (str[i++])
	{
		if (str[i] && (str[i] == ' ' || (str[i] >= '\t' && str[i] <= '\r')))
		{
			while (str[i] == ' ' || (str[i] >= '\t' && str[i] <= '\r'))
				i++;
			words++;
		}
		if ( str[i] == '\0' && (str[i - 1] == ' ' 
					|| (str[i] >= '\t' && str[i] <= '\r')))
		{
			words--;
			break;
		}
	}
	return (words + 1);
}

char	**ft_split(char *str)
{
	int	i;
	int	j;
	int	word_nbr;
	char	**words;

	i = 0;
	word_nbr = count_w(str);
	words = malloc(sizeof(char *) * (word_nbr + 1));
	if (!words)
		return (NULL);
	while (str[i])
	{
		while (str[i] == ' ' || (str[i] >= '\t' && str[i] <= '\r'))
			i++;
		words[j] = str[i];
	}
}

int	main(int argc, char **argv)
{
	char	**split_w;
	int		i;

	i = 0;
	if (argc == 2)
	{	
		split_w = ft_split(argv[1]);
		while (split_w[i])
		{
			printf("%s\n", split_w[i]);
		}
	}
	else
		printf("ARGs ERROR\n");
	return (0);
}
