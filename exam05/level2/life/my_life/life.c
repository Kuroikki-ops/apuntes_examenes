/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   life.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/23 19:40:30 by diespino          #+#    #+#             */
/*   Updated: 2026/10/23 20:34:42 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "life.h"

int	init_game(char **data, t_game *game)
{
	int	i;

	game->width = atoi(data[1]);
	game->hight = atoi(data[2]);
	game->iter = atoi(data[3]);
	game->x = 0;
	game->y = 0;
	game->draw = 0;
	game->board = malloc(game->width * game->hight);
	if (!game->board)
		return (1);
	i = 0;
	while (i < game->width * game->hight)
	{
		game->board[i] = ' ';
		i++;
	}
	return (0);
}

void	fill_board(t_game *game)
{
	char	c;

	while (read(STDIN_FILENO, &c, 1) > 0)
	{
		if (c == 'w')
		{
			if (game->y > 0)
				game->y--;
		}
		else if (c == 's')
		{
			if (game->y < game->hight - 1)
				game->y++;
		}
		else if (c == 'a')
		{
			if (game->x > 0)
				game->x--;
		}
		else if (c == 'd')
		{
			if (game->x < game->width - 1)
				game->x++;
		}
		else if (c == 'x')
			game->draw = !game->draw;
		else
			continue;
		if (game->draw)
			game->board[game->y * game->width + game->x] = 'O';
	}
}

void	print_board(t_game *game)
{
	int	x;
	int	y;

	y = 0;
	while (y < game->hight)
	{
		x = 0;
		while (x < game->width)
		{
			putchar(game->board[y * game->width + x]);
			x++;
		}
		putchar('\n');
		y++;
	}
}

int	main(int argc, char **argv)
{
	t_game	game;

	if (argc != 4)
		return (EXIT_FAILURE);
	
	if (init_game(argv, &game))
		return (1);
	fill_board(&game);
//	iteraciones
	print_board(&game);
	free(game.board);
	return (0);
}
