/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   life.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 12:36:31 by diespino          #+#    #+#             */
/*   Updated: 2026/10/27 20:08:07 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "life.h"

int	n_count(t_game* game, int y, int x) {

	int	count = 0;

	for (int i = -1; i <= 1; i++) {

		for (int j = -1; j <= 1; j++) {

			int new_y = y + i;
			int new_x = x + j;

			if ((i != 0 || j != 0)
				&& new_y >= 0 && new_y < game->h
				&& new_x >= 0 && new_x < game->w
				&& game->board[new_y * game->w + new_x] == 'O')
				count++;
		}
	}
	return (count);
}

int	play_game(t_game* game) {

	char*	new_board = malloc(game->w * game->h * sizeof(char));

	if (!new_board)
		return (1);
	for (int y = 0; y < game->h; y++)
	{
		for (int x = 0; x < game->w; x++)
		{
			int n = n_count(game, y, x);
			if ((n == 2 || n == 3) && game->board[y * game->w + x] == 'O')
				new_board[y * game->w + x] = 'O';
			else if (n == 3 && game->board[y * game->w + x] == ' ')
				new_board[y * game->w + x] = 'O';
			else
				new_board[y * game->w + x] = ' ';
		}
	}
	free(game->board);
	game->board = new_board;
	return (0);
}

void	print_board(t_game *game) {

	for (int y = 0; y < game->h; y++)
	{
		for (int x = 0; x < game->w; x++)
			putchar(game->board[y * game->w + x]);
		putchar('\n');
	}
}

void	fill_board(t_game *game) {

	char	c;

	while (read(STDIN_FILENO, &c, 1) > 0)
	{
		if (c == 'w' && game->y > 0)
			game->y--;
		else if (c == 's' && game->y < game->h - 1)
			game->y++;
		else if (c == 'a' && game->x > 0)
			game->x--;
		else if (c == 'd' && game->x < game->w - 1)
			game->x++;
		else if (c == 'x')
			game->draw = !game->draw;
		if (game->draw)
			game->board[game->y * game->w + game->x] = 'O';
	}
}

int	init_game(t_game *game, char **args) {

	game->w = atoi(args[1]);
	game->h = atoi(args[2]);
	game->it = atoi(args[3]);
	game->x = 0;
	game->y = 0;
	game->draw = 0;
	game->board = malloc(game->w * game->h * sizeof(char));
	if (!game->board)
		return (1);
	for (int y = 0; y < game->h ; y++)
	{
		for (int x = 0; x < game->w; x++)
			game->board[y * game->w + x] = ' ';
	}
//	for (int i = 0; i < game->w * game->h; i++)
//		game->board[i] = ' ';
	return (0);
}

int	main(int argc, char **argv) {

	if (argc != 4)
		return (EXIT_FAILURE);
	
	t_game	game;
	
	if (init_game(&game, argv))
		return (EXIT_FAILURE);
	fill_board(&game);
//	iterations
	for (int i = 0; i < game.it; i++)
	{
		if (play_game(&game))
		{
			free(game.board);
			return (EXIT_FAILURE);
		}
		print_board(&game);
		putchar('\n');
	}
//	print_board(&game);
	free(game.board);
	return (EXIT_SUCCESS);
}
