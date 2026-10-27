/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 15:12:36 by diespino          #+#    #+#             */
/*   Updated: 2026/10/27 15:21:48 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bsq.h"

int	main(int argc, char** argv) {

	if (argc == 1)
	{
		if (execute_bsq(stdin) == -1)
			fputs("map error\n", stderr);
		return (0);
	}

	for (int i = 1; i < argc; i++)
	{
		if (convert_file_ptr(argv[i]) == -1)
			fputs("map error\n", stderr);
		if (i + 1 < argc)
			fputs("\n", stdout);
	}
	return (0);
}
