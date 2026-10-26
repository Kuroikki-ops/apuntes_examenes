/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   life.h                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/23 19:32:46 by diespino          #+#    #+#             */
/*   Updated: 2026/10/23 20:08:05 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIFE
# define LIFE

# include <stdlib.h>
# include <unistd.h>
# include  <stdio.h>

typedef struct s_game
{
	int	width;// lineas
	int	height;// columnas
	int	iter;// itearaciones
	int	x;// x???
	int	y;// y???
	int	draw;
	char	*board;
} t_game;

#endif
