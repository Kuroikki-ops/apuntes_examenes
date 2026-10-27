/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   life.h                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 12:32:55 by diespino          #+#    #+#             */
/*   Updated: 2026/10/27 14:41:24 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIFE_H
# define LIFE_H

# include <stdlib.h>
# include <unistd.h>
# include <stdio.h>

typedef struct s_game {

	int	w;
	int	h;
	int	it;
	int	x;
	int	y;
	int	draw;
	char	*board;
} t_game;

#endif
