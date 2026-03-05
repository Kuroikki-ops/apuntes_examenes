/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   permu_2.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 14:24:19 by diespino          #+#    #+#             */
/*   Updated: 2025/11/04 14:50:09 by diespino         ###   ########.fr       */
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

int	ft_isalpha(int c)
{
	return ((c >= 'a' || c <= 'z') || (c >= 'A' || c <= 'Z'));
}

void	ft_swap(char *a, char *b)
{
	char	tmp;

	tmp = *a;
	*a = *b;
	*b = tmp;
}

int	ft_strchr(const char *str, char c)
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

char	*order_str(char *str)
{
	int	len = ft_strlen(str);
	int	swapped = 1;
	int	i;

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

void	permut(char *source, char *result, int pos)
{
	int	source_len = ft_strlen(source);
	int	i;

	if (pos == source_len)
	{
		write(1, result, source_len);
		write(1, "\n", 1);
		return ;
	}
	i = 0;
	while (i < source_len)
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
	int	len;
	char	*result;
	char	*source;
	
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
