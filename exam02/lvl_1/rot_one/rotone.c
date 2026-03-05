/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotone.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/24 16:13:42 by diespino          #+#    #+#             */
/*   Updated: 2025/04/24 16:28:47 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include <unistd.h>

void	rotone(char *str)
{
	int		i;
	char	rot;

	i = -1;
	while (str[++i])
	{
		rot = str[i];
		if ((rot >= 'a' && rot <= 'z') || (rot >= 'A' && rot <= 'Z'))
		{
			if (rot == 'z' || rot == 'Z')
				rot -= 25;
			else
				rot += 1;
		}
		write(1, &rot, 1);
	}
}

int	main(int argc, char **argv)
{
	if (argc == 2)
		rotone(argv[1]);
	write(1, "\n", 1);
	return (0);
}
