/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_scanf.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 14:26:37 by diespino          #+#    #+#             */
/*   Updated: 2025/11/05 17:16:51 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	ft_scanf(const char *format, ...);

int	main(void)
{
	int	age;
	char	name[10];
	char	a;

	scanf("%d", &age);
	scanf("%s", name);
	scanf("%c", &a);
	
	ft_scanf("%d", &age);
	ft_scanf("%s", name);
	ft_scanf("%c", &a);

	printf("scanf    | Name: %s Age: %d Char: %c\n", name, age, a);
	printf("ft_scanf | Name: %s Age: %d Char: %c\n", name, age, a);
	return (0);
}
