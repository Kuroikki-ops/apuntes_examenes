/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ulstr.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/25 13:29:23 by diespino          #+#    #+#             */
/*   Updated: 2025/04/25 13:42:13 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include <unistd.h>

void	ulstr(char *str)
{
	int		i;
	char	tmp;

	i = 0;
	while (str[i])
	{
		tmp = str[i];
		if (tmp >= 'a'&& tmp <= 'z')
			tmp -= 32;
		else if (tmp >= 'A' && tmp <= 'Z')
			tmp += 32;
		write(1, &tmp, 1);
		i++;
	}
}

int	main(int argc, char **argv)
{
	if (argc == 2)
		ulstr(argv[1]);
	write(1, "\n", 1);
	return (0);
}
