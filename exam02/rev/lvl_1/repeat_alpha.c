/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   repeat_alpha.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/02 13:50:33 by diespino          #+#    #+#             */
/*   Updated: 2025/06/02 14:12:57 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	print_alpha(char c)
{
	int	i;
	int	num;
	
	i = 0;
	if (c >= 'a' && c <= 'z')
		num = c - 'a';
	else if (c >= 'A' && c <= 'Z')
		num = c - 'A';
	else
		num = 0;
	while (num >= i)
	{
		write(1, &c, 1);
		num--;
	}
}

void	repeat_alpha(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		print_alpha(str[i]);
		i++;
	}
}

int	main(int argc, char **argv)
{
	if (argc == 2)
		repeat_alpha(argv[1]);
	write(1, "\n", 1);
	return (0);
}
