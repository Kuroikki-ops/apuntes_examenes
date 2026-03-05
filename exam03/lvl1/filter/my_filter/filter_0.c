/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   filter_0.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 11:52:54 by diespino          #+#    #+#             */
/*   Updated: 2025/10/21 15:03:17 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <fcntl.h>
#include <errno.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define _GNU_SOURCE
#define BUFF_SIZE 10

void	ft_filter(char *src, char *tar)
{
	int	i;
	int	j;
	int	tar_len;
	int	tmp;
	
	i = 0;
	tmp = 0;
	while (src[i])
	{
		j = 0;
		tar_len = strlen(tar);
		if (src[i] == tar[j])
		{
			tmp = i;
			while (src[i] == tar[j] && tar_len > 0 && src[i])
			{
				tar_len--;
				i++;
				j++;
			}
			if (tar_len != 0)
				i = tmp;
		}
		if (tar_len == 0)
		{
			tar_len = strlen(tar);
			while (tar_len > 0)
			{
				printf("*");
				tar_len--;
			}
		}
		else
		{
			printf("%c", src[i]);
			i++;
		}
	}
}

int	main(int argc, char **argv)
{
	char	buffer[BUFF_SIZE];
	char	*result = NULL;
	char	*tmp_buff;
	int	readed;
	int	total_read;
	int	i = 0;

	if (argc != 2 || !argv[1][0])
		return (1);
//
	total_read = 0;
	while ((readed = read(0, buffer, BUFF_SIZE)) > 0)
	{
		tmp_buff = realloc(result, readed + total_read + 1);
		if (!tmp_buff)
		{
			free(tmp_buff);
			perror("relloc");
			return (1);
		}
		result = tmp_buff;
		memmove(result + total_read, buffer, readed);
		total_read += readed;
		result[total_read] = '\0';
		printf("%d | %s\n", i++, result);
	}
	printf("%s", result);
	ft_filter(result, argv[1]);
	free(result);
	return (0);
}
