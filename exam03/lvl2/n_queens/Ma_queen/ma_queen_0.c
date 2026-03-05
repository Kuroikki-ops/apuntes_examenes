/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ma_queen_0.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 13:50:52 by diespino          #+#    #+#             */
/*   Updated: 2025/11/21 14:20:59 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>

int	is_ok(int *pos, int col, int row)
{
	int	prev_col = 0;
	int	prev_row;
	
	while(prev_col < col)
	{
		prev_row = pos[prev_col];
		if (prev_row == row || prev_row - prev_col == row - col || \
				prev_row + prev_col == row + col)
			return (0);
		prev_col++;
	}
	return (1);
}

void	sol(int *pos, int col, int n)
{
	int	i;
	int	row;

	if (col == n)
	{
		i = 0;
		while (i < n)
		{
			if (i > 0)
				printf(" ");
			printf("%d", pos[i]);
			i++;
		}
		printf("\n");
		return ;
	}
	row = 0;
	while (row < n)
	{
		if (is_ok(pos, col, row))
		{
			pos[col] = row;
			sol(pos, col + 1, n);
		}
		row++;
	}
}

int	main(int argc, char **argv)
{
	int	n;
	int	*pos;

	if ( argc == 2 && argv[1][0] != '-')
	{
		n = atoi(argv[1]);
		pos = malloc(sizeof(int) * n);
		if (!pos)
			return (1);
		sol(pos, 0 , n);
		free(pos);
		return (0);
	}
	return (1);
}
