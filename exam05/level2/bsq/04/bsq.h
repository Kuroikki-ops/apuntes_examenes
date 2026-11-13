
#ifndef BSQ_H
# define BSQ_H

# define  _GNU_SOURCE

# include <stdlib.h>
# include <stdio.h>

typedef struct s_map {

	int		x;
	int		y;
	char	empty;
	char	obs;
	char	full;
	char	**grid;
} t_map;

typedef struct s_sqr {

	int	size;
	int	row;
	int	col;
} t_sqr;

#endif
