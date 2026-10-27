/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bsq.h                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 15:12:46 by diespino          #+#    #+#             */
/*   Updated: 2026/10/27 16:37:47 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BSQ_H
# define BSQ_H

# define _GNU_SOURCE

# include <stdio.h>
# include <stdlib.h>

typedef struct s_map {

	int	w;//width
	int	h;//height
	char	empty;
	char	obst;
	char	full;
	char**	grid;
} t_map;

typedef struct s_square {

	int	size;
	int	row;
	int	col;
} t_square;

#endif
