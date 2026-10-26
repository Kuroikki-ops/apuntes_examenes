/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   life.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/23 19:40:30 by diespino          #+#    #+#             */
/*   Updated: 2026/10/26 14:14:28 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "life.h"

int	init_game(char **data, t_game *game)
{
	game->width = atoi(data[1]);
	game->height = atoi(data[2]);
	game->iter = atoi(data[3]);
	game->x = 0;
	game->y = 0;
	game->draw = 0;
	game->board = malloc(game->width * game->height * sizeof(char));
	if (!game->board)
		return (1);
	for (int i = 0; i < game->width * game->height; i++)
		game->board[i] = ' ';
	return (0);
}

void	fill_board(t_game *game)
{
	char	c;

	while (read(STDIN_FILENO, &c, 1) > 0)
	{
		if (c == 'w' && game->y > 0)
			game->y--;
		else if (c == 's' && game->y < game->height - 1)
			game->y++;
		else if (c == 'a' && game->x > 0)
			game->x--;
		else if (c == 'd' && game->x < game->width - 1)
			game->x++;
		else if (c == 'x')
			game->draw = !game->draw;
		if (game->draw)
			game->board[game->y * game->width + game->x] = 'O';
	}
}

int	count_neighbors(t_game *game, int y, int x)
{
	int count = 0;

	for (int i = -1; i <= 1; i++)
	{
		for (int j = -1; j <= 1; j++)
		{
			int new_y = y + i;
			int new_x = x + j;
			if ((i != 0 || j != 0)
				&& new_y >= 0 && new_y < game->height
				&& new_x >= 0 && new_x < game->width
				&& game->board[new_y * game->width + new_x] == 'O')
				count++;
		}
	}
	return (count);
}

int	play(t_game *game)
{
	char	*next;

	next = malloc(game->width * game->height * sizeof(char));
	if (!next)
		return (1);
	for (int y = 0; y < game->height; y++)
	{
		for (int x = 0; x < game->width; x++)
		{
			int n = count_neighbors(game, y, x);
			
			if (game->board[y * game->width + x] == 'O' && (n == 2 || n == 3))
				next[y * game->width + x] = 'O';
			else if (game->board[y * game->width + x] == ' ' && n == 3)
				next[y * game->width + x] = 'O';
			else
				next[y * game->width + x] = ' ';
		}
	}
	free(game->board);
	game->board = next;
	return (0);
}

void	print_board(t_game *game)
{
	for (int y = 0; y < game->height; y++)
	{
		for (int x = 0; x < game->width; x++)
			putchar(game->board[y * game->width + x]);
		putchar('\n');
	}
}

int	main(int argc, char **argv)
{
	t_game	game;

	if (argc != 4)
		return (EXIT_FAILURE);
	if (init_game(argv, &game))
		return (EXIT_FAILURE);
	fill_board(&game);
	for (int i = 0; i < game.iter; i++)
	{
		if (play(&game))
		{
			free(game.board);
			return (EXIT_FAILURE);
		}
	}
	print_board(&game);
	free(game.board);
	return (EXIT_SUCCESS);
}
