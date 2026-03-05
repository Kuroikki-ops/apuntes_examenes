/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   alpha_mirror.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/25 13:43:44 by diespino          #+#    #+#             */
/*   Updated: 2025/04/25 14:17:58 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include <unistd.h>

void	alpha_mirror(char *str)
{
	int		i;
	char	tmp;

	while (str[i])
	{
		tmp = str[i];
		if (tmp >= 'a' && tmp <= 'z')
			tmp = 'z' - (tmp - 'a');
		else if (tmp >= 'A' && tmp <= 'Z')
			tmp = 'Z' - (tmp - 'A');
		write(1, &tmp, 1);
		i++;
	}
}

int	main(int argc, char **argv)
{
	if (argc == 2)
		alpha_mirror(argv[1]);
	write(1, "\n", 1);
	return (0);
}
