/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   life.h                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/26 16:48:37 by diespino          #+#    #+#             */
/*   Updated: 2026/10/26 20:11:03 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef LIFE_H
# define LIFE_H

# include <stdlib.h>
# include <unistd.h>
# include <stdio.h>

typedef struct s_game {

	int	h;//height
	int	w;//width
	int	it;//iterations
	int	y;
	int	x;
	int	draw;
	char	*board;
} t_game;

#endif
