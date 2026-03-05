/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   permut_9.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 16:39:26 by diespino          #+#    #+#             */
/*   Updated: 2025/11/19 17:01:13 by diespino         ###   ########.fr       */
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

char	*order_str(char	*word, int len)
{
	int	i;
	int	swapped = 1;

	while (swapped)
	{
		i = 0;
		swapped = 0;
		while (i < len - 1)
		{
			if (word[i] > word[i + 1])
			{
				ft_swap(&word[i], &word[i + 1]);
				swapped = 1;
			}
			i++;
		}
	}
	return (word);
}

void	permut(char *word, char *result, int pos)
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
			permut(word, result, pos + 1);
			result[pos] = '\0';
		}
		i++;
	}
}

int	main(int argc, char **argv)
{
	char	*word;
	char	*result;
	int	len;

	if (argc != 2 || !argv[1][0])
		return (1);
	len = ft_strlen(argv[1]);
	result = malloc(len + 1);
	if (!result)
		return (1);
	word = order_str(argv[1], len);
	permut(word, result, 0);
	free(result);
	return (0);
}
