/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   life.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/26 16:52:35 by diespino          #+#    #+#             */
/*   Updated: 2026/10/26 20:11:00 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "life.h"

int	init_game(char** argv, t_game* game) {

	game->h = atoi(argv[2]);
	game->w = atoi(argv[1]);
	game->it = atoi(argv[3]);
	game->y = 0;
	game->x = 0;
	game->draw = 0;
	game->board = malloc(game->h * game->w * sizeof(char));
	if (!game->board)
		return (1);
	for (int i = 0; i < game->h * game->w; i++)
		game->board[i] = ' ';
	return (0);
}

void	fill_board(t_game* game) {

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

void	print_board(t_game* game) {

	for (int y = 0; y < game->h; y++)
	{
		for (int x = 0; x < game->w; x++)
			putchar(game->board[y * game->w + x]);
		putchar('\n');
	}
}

int	n_count(t_game* game, int y, int x) {

	int	count = 0;

	for (int i = -1; i <= 1; i++)
	{
		for (int j = -1; j <= 1; j++)
		{
			int	new_y = y + i;
			int	new_x = x + j;

			if ((i != 0 || j != 0)
				&& new_y >= 0 && new_y < game->h
				&& new_x >= 0 && new_x < game->w
				&& game->board[new_y * game->w + new_x] == 'O')
				count++;
		}
	}
	return (count);
}

int	play(t_game* game) {

	char*	next = malloc(game->w * game->h * sizeof(char));

	if (!next)
		return (1);
	for (int y = 0; y < game->h; y++)
	{
		for (int x = 0; x < game->w; x++)
		{
			int	n = n_count(game, y, x);

			if ((n == 2 || n == 3) && game->board[y * game->w + x] == 'O')
				next[y * game->w + x] = 'O';
			else if (n == 3 && game->board[y * game->w + x] == ' ')
				next[y * game->w + x] = 'O';
			else
				next[y * game->w + x] = ' ';
		}
	}
	free(game->board);
	game->board = next;
	return (0);
}

int	main(int argc, char** argv) {

	if (argc != 4)
		return (EXIT_FAILURE);
	
	t_game	game;
	
	if(init_game(argv, &game))
		return (EXIT_FAILURE);
	fill_board(&game);
//	iteration
	for (int i = 0; i < game.it; i++)
	{
		if(play(&game))
		{
			free(game.board);
			return (EXIT_FAILURE);
		}
	}
	print_board(&game);
	free(game.board);
	return (EXIT_SUCCESS);
}
