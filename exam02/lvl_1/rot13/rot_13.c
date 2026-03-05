/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rot_13.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/24 15:43:05 by diespino          #+#    #+#             */
/*   Updated: 2025/04/24 16:11:35 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include <unistd.h>

void	rot_13(char *str)
{
	int		i;
	char	rot;
	
	i = -1;
	while (str[++i])
	{
		rot = str[i];
		if ((rot >= 'a' && rot <= 'm') || (rot >= 'A' && rot <= 'M'))
			rot += 13;
		else if ((rot >= 'n' && rot <= 'z') || 
				(rot >= 'N' && rot <= 'Z'))
			rot -= 13;
		write(1, &rot, 1);
	}
}

int	main(int  argc, char **argv)
{
	if (argc == 2)
		rot_13(argv[1]);
	write(1, "\n", 1);
	return (0);
}
