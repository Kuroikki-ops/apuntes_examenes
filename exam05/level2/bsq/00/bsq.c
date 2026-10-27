/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bsq.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 15:12:36 by diespino          #+#    #+#             */
/*   Updated: 2026/10/27 18:31:29 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bsq.h"

void	init(t_map* map, t_square* sqr) {

	map->w = 0;
	map->h = 0;
	map->empty = 0;
	map->obst = 0;
	map->full = 0;
	map->grid = NULL;

	sqr->size = 0;
	sqr->row = 0;
	sqr->col = 0;
}

void	free_map(t_map* map) {

	if (!map || !map->grid)
		return ;
	for (int row = 0; map->grid[row]; row++)
		free(map->grid[row]);
	free(map->grid);
	map->grid = NULL;
}

int	map_error(char* line, t_map* map) {

	free(line);
	free_map(map);
	return (-1);
}

int	valid_line(char* line, ssize_t len, t_map* map) {

	if (len < 2 || line[len - 1] != '\n')
		return (-1);
	for (int col = 0; col < len -1; col++)
	{
		if (line[col] != map->empty && line[col] != map->obst)
			return (-1);
	}
	return (0);
}

int	parse_map(FILE* file, t_map* map) {

	char*	line = NULL;
	size_t  buff_size = 0;
	ssize_t	len;

	map->grid = calloc(map->h + 1, sizeof(char *));
	if (!map->grid)
		return (-1);
	for (int row = 0; row < map->h; row++)
	{
		len = getline(&line, &buff_size, file);
		if (len == -1 || valid_line(line, len, map) == -1)
			return (map_error(line, map));

		if (row == 0)
			map->w = len - 1;
		else if (map->w != len -1)
			return (map_error(line, map));
		
		map->grid[row] = malloc(map->w + 1);
		if (!map->grid[row])
			return (map_error(line, map));

		for (int col = 0; col < map->w; col++)
			map->grid[row][col] = line[col];
		map->grid[row][map->w] = '\0';
	}
	free(line);
	line = NULL;
	buff_size = 0;
	if (getline(&line, &buff_size, file) != -1)
		return (map_error(line, map));
	free(line);
	return (0);
}

int	parse_header(FILE* file, t_map* map) {

	char*	line = NULL;
	size_t	buff_size = 0;

	if (fscanf(file, "%d %c %c %c", &map->h, &map->empty, &map->obst, &map->full) != 4)
		return (-1);
	if (map->h <= 0
		|| map->empty < 32 || map->empty > 126
		|| map->obst < 32 || map->obst > 126
		|| map->full < 32 || map->full > 126
		|| map->empty == map->obst
		|| map->empty == map->full
		|| map->obst == map->full)
		return (-1);
	
	ssize_t len = getline(&line, &buff_size, file);

	if (len != 1 || line[0] != '\n')
	{
		free(line);
		return (-1);
	}
	free(line);
	return (0);
}

int	min_three(int a, int b, int c) {

	if (b < a)
		a = b;
	if (c < a)
		a = c;
	return (a);
}

int	find_sqr(t_map* map, t_square* sqr) {

	int*	dp;

	dp = calloc(map->w, sizeof(int));
	if (!dp)
		return (-1);

	for (int row = 0; row < map->h; row++)
	{
		int	diagonal = 0;

		for (int col = 0; col < map->w; col++)
		{
			int above = dp[col];

			if (map->grid[row][col] == map->obst)
				dp[col] = 0;
			else if (row == 0 || col == 0)
				dp[col] = 1;
			else
				dp[col] = min_three(diagonal, dp[col], dp[col - 1]) + 1;
			
			if (dp[col] > sqr->size)
			{
				sqr->size = dp[col];
				sqr->row = row - sqr->size + 1;
				sqr->col = col - sqr->size + 1;
			}
			diagonal = above;
		}
	}
	free(dp);
	return (0);
}

void	fill_sqr(t_map* map, t_square* sqr) {

	for (int row = sqr->row; row < sqr->row + sqr->size; row++)
	{
		for (int col = sqr->col; col < sqr->col + sqr->size; col++)
			map->grid[row][col] = map->full;
	}
}

void	print_map(t_map* map) {

	for (int row = 0; row < map->h; row++)
	{
		fputs(map->grid[row], stdout);
		fputs("\n", stdout);
	}
}

int	exec_bsq(FILE* file) {

	t_map		map;
	t_square	sqr;

	init(&map, &sqr);
	if (parse_header(file, &map) == -1)
		return (-1);
	if (parse_map(file, &map) == -1)
		return (-1);
	if (find_sqr(&map, &sqr) == -1)
	{
		free_map(&map);
		return (-1);
	}
	fill_sqr(&map, &sqr);
	print_map(&map);
	free_map(&map);
	return (0);

}

int	main(int argc, char** argv) {

	if (argc == 1)
	{
		if (exec_bsq(stdin) == -1)
			fputs("map error\n", stderr);
		return (0);
	}

	for (int i = 1; i < argc; i++)
	{
		FILE	*file = fopen(argv[i], "r");
		if (!file || exec_bsq(file) == -1)
			fputs("map error\n", stderr);
		if (file)
			fclose(file);
		if (i + 1 < argc)
			fputs("\n", stdout);
	}
	return (0);
}
