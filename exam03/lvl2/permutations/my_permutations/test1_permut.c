/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test1_permut.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/04 13:57:32 by diespino          #+#    #+#             */
/*   Updated: 2025/11/04 14:43:25 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void	permut(char *word, int start, int end)
{
	int	i = 0;
	char	tmp;
	
	puts(word);
	while (word[i])
	{
		if (word[i] == word[start])
			permut(word, start + 1, end);
		
		tmp = word[start];
		word[start] = word[start + 1];
		word[start + 1] = tmp;
		if (word[start + 1] == word[end])
			return ;
		permut(word, start + 1, end);
		i++;
	}
}

int	main(int argc, char **argv)
{
	char	*word;// "abc"
	int	len = 0;
	if (argc != 2 || !argv[1][0])
		return (1);
	
	len = strlen(argv[1]);
	word = malloc(sizeof(char) * (len + 1));
	if (!word)
		return (1);
	permut(word, 0, len - 1);
	free(word);
	return (0);
}
