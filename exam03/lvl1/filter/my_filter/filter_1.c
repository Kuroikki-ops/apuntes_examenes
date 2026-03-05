/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   filter_1.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 14:33:42 by diespino          #+#    #+#             */
/*   Updated: 2025/10/22 13:04:32 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <errno.h>
#include <fcntl.h>

#define _GNU_SOURCE
#define BUFF_SIZE 10

void	ft_filter(char *str, char *tar)
{
	int	i;
	int	j;
	int	tmp;
	int	tar_len;

	i = 0;
	tar_len = strlen(tar);
	while (str[i])
	{
		j = 0;
		if (str[i] == tar[j])
		{
			tmp = i;
			while (str[tmp] && str[tmp] == tar[j])
			{
				tmp++;
				j++;
			}
			if (j == tar_len)
			{
				while (j-- > 0)
					printf("*");
				i = tmp;
			}
		}
		printf("%c", str[i]);
		i++;
	}
}

int	main(int argc, char **argv)
{
	char	buffer[BUFF_SIZE];
	char	*result = NULL;
	char	*tmp_buff;
	int	readed;
	int	total_read = 0;
	int	i = 0;

	if (argc != 2 || !argv[1][0])
		return (1);
//
	while ((readed = read(0, buffer, BUFF_SIZE)) > 0)
	{
		tmp_buff = realloc(result, readed + total_read + 1);
		if (!tmp_buff)
		{
			free(tmp_buff);
			perror("realloc");
			return (1);
		}
		result = tmp_buff;
		memmove(result + total_read, buffer, readed);
		total_read += readed;
		result[total_read] = '\0';
		printf("%d | %s\n", i++, result);
	}
	printf("%s", result);
	if (readed < 0)
	{
		free(result);
		perror("read");
		return (1);
	}
	ft_filter(result, argv[1]);
	free(result);
	return (0);
}
