/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   filter_4.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 16:51:37 by diespino          #+#    #+#             */
/*   Updated: 2025/11/04 17:54:05 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdlib.h>
#include <string.h>
#include <errno.h>
#include <stdio.h>

#define _GNU_SOURCE
#define BUFF_SIZE 10

void	ft_filter(char *str, char *tar)
{
	int	i = 0;
	int	j;
	int	tmp;
	int	tar_len = strlen(tar);

	while (str[i])
	{
		j = 0;
		tmp = i;
		while (str[tmp] && str[tmp++] == tar[j++])
		{
			if (j == tar_len)
			{
				while (j > 0)
				{
					printf("*");
					j--;
				}
				i = tmp;
			}
		}
		printf("%c", str[i++]);
	}
}

int	main(int argc, char **argv)
{
	char	buffer[BUFF_SIZE];
	char	*result = NULL;
	char	*tmp_buff;
	int	readed = 0;
	int	total_read = 0;

	if (argc != 2 || !argv[1][0])
		return (1);
	while ((readed = read(0, buffer, BUFF_SIZE)) > 0)
	{
		tmp_buff = realloc(result, readed + total_read + 1);
		if (!tmp_buff)
		{
			perror("realloc");
			free(tmp_buff);
			return (1);
		}
		result = tmp_buff;
		memmove(result + total_read, buffer, readed);
		total_read += readed;
		result[total_read] = '\0';
		printf("%s\n", result);
	}
	ft_filter(result, argv[1]);
	printf("%s", result);
	free(tmp_buff);
	return (0);
}
