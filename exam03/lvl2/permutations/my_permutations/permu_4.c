/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   permu_4.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 13:14:10 by diespino          #+#    #+#             */
/*   Updated: 2025/11/05 14:27:10 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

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

char	*order_str(char *word)
{
	int	i;
	int	swapped = 1;
	int	word_len = ft_strlen(word);

	while (swapped)
	{
		swapped = 0;
		i = 0;
		while (i < word_len - 1)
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

void	permut(char *source, char *result, int pos)
{
	int	i = 0;
	int	source_len = ft_strlen(source);

	if (pos == source_len)
	{
		write(1, result, source_len);
		write(1, "\n", 1);
		return ;
	}
	while (source[i])
	{
		if (!ft_strchr(result, source[i]))
		{
			result[pos] = source[i];
			permut(source, result, pos + 1);
			result[pos] = '\0';
		}
		i++;
	}
}

int	main(int argc, char **argv)
{
	char	*source;
	char	*result;
	int	len;

	if (argc != 2 || !argv[1][0])
		return (1);
	len = ft_strlen(argv[1]);
	result = malloc(sizeof(char) * (len + 1));
	if (!result)
		return (1);
	source = order_str(argv[1]);
	permut(source, result, 0);
	free(result);
	return (0);
}
