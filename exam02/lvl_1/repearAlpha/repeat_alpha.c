/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   repeat_alpha.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/24 13:15:58 by diespino          #+#    #+#             */
/*   Updated: 2025/04/24 14:23:44 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include <unistd.h>

void	repeat_alpha(int c)
{
	int	nbr;
	
	nbr = 0;
	if (c >= 'a' && c <= 'z')
		nbr = c - 'a';
	else
		nbr = c - 'A';
	while (nbr >= 0)
	{
		write(1, &c, 1);
		nbr--;
	}
}

void	is_alpha(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if ((str[i] >= 'a' && str[i] <= 'z') || \
				(str[i] >= 'A' && str[i] <= 'Z'))
			repeat_alpha(str[i]);
		else
			write(1, &str[i], 1);
		i++;
	}
}

int	main(int argc, char **argv)
{
	if (argc == 2)
		is_alpha(argv[1]);
	write(1, "\n", 1);
	return (0);
}
