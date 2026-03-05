/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   camel_to_snake.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/25 14:21:55 by diespino          #+#    #+#             */
/*   Updated: 2025/04/25 15:32:07 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include <unistd.h>
# include <stdlib.h>

int	ft_strlen(char	*str)
{
	int	len;
	int	upper;
	
	len = 0;
	upper = 0;
	while (str[len])
	{
		if (str[len] >= 'A' && str[len] <= 'Z')
			upper++;
		len++;
	}
	return (len + upper);
}

void	to_lowcase(char *str)
{
	int		i;
	char	tmp;

	i = 0;
	while (str[i])
	{
		tmp = str[i];
		if (tmp >= 'A' && tmp <= 'Z')
			tmp += 32;
		write(1, &tmp, 1);
		i++;
	}
}

int	camel_to_snake(char *str)
{
	int		i;
	int		j;
	int		len;
	char	*tmp;

	len = ft_strlen(str);
	tmp = malloc(sizeof(char) * (len + 1));
	if (!tmp)
		return (0);
	i = 0;
	j = 0;
	while (str[i])
	{
		if (str[i] >= 'A' && str[i] <= 'Z')
		{
			tmp[j] = '_';
			j++;
		}
		tmp[j] = str[i];
		i++;
		j++;
	}
	tmp[j] = '\0';
	to_lowcase(tmp);
	free(tmp);
	return (0);
}

int	main(int argc, char **argv)
{
	if (argc == 2)
		camel_to_snake(argv[1]);
	write(1, "\n", 1);
	return (0);
}
