/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   permu_6.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 13:54:40 by diespino          #+#    #+#             */
/*   Updated: 2025/11/17 14:48:11 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>

int	ft_strlen(char *str)
{
	int	i = 0;

	while (str[i])
		i++;
	return (i);
}

void	ft_swap(char *a, char *b)
{
	char	tmp;

	tmp = *a;
	*a = *b;
	*b = tmp;
}

int	ft_strchr(char *str, char c)
{
	int	i = 0;

	while (str[i])
	{
		if (str[i] == c)
			return (1);
		i++;
	}
	return (0);
}

void	permuts(char *word, char *result, int pos)
{
	int	i = 0;
	int	word_len = ft_strlen(word);

	if (pos == word_len)
		puts(result);
	while (word[i])
	{
		if (!ft_strchr(result, word[i]))
		{
			result[pos] = word[i];
			permuts(word, result, pos + 1);
			result[pos] = '\0';
		}
		i++;
	}
}

char	*order_str(char *str)
{
	int	i;
	int	swapped = 1;
	int	len;

	len = ft_strlen(str);
	while (swapped)
	{
		i = 0;
		swapped = 0;
		while (i < len - 1)
		{
			if (str[i] > str[i + 1])
			{
				ft_swap(&str[i], &str[i + 1]);
				swapped = 1;
			}
			i++;
		}
	}
	return (str);
}

int	main(int argc, char **argv)
{
	char	*word;
	char	*result;
	int	word_len;
	
	if (argc != 2 || !argv[1][0])
		return (1);
	word_len = ft_strlen(argv[1]);
	result = malloc(word_len + 1);
	if (!result)
		return (1);
	printf("Src: %s\n", argv[1]);
	word = order_str(argv[1]);
	printf("Ord: %s\n\n", word);
	permuts(word, result, 0);
	free(result);
	return (0);
}
