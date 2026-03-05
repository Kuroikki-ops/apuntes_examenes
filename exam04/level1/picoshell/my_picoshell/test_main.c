/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_main.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 15:21:42 by diespino          #+#    #+#             */
/*   Updated: 2026/02/09 15:21:47 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#define END "\033[0m"
#define RED "\033[31;1m"
#define GREEN "\033[32;1m"
#define YELLOW "\033[33;1m"
#define MAGENTA "\033[35;1m"
#define CIAN "\033[36m"

void	print_args(char ***test)
{
	int	i;
	int	y;

	i = 0;
	while (test[i])
	{
		y = 0;
		while(test[i][y])
		{	
			printf(GREEN" test[%d][%d]"END" | %s\n", i, y, test[i][y]);
			y++;
		}
		i++;
	}
}

int	main(void)
{
	char    *cmd0[] = {"patata", NULL};

	char	*cmd1[] = {"echo", "hola", NULL};
	char	*cmd2[] = {"cat", "picoshell_0.c", NULL};
	char	*cmd3[] = {"grep", "world", NULL};

	char	*cmd4[] = {"cat", NULL};
	char	*cmd5[] = {"cat", NULL};
	char	*cmd6[] = {"ls", NULL};
	
	char	**test1[] = {cmd0, NULL};
	char	**test2[] = {cmd1, cmd2, cmd3, NULL};
	char	**test3[] = {cmd4, cmd5, cmd6, NULL};

	int                     exit_status;

	print_args(test1);
	exit_status = picoshell(test1);
	printf(RED"TEST1_EXIT:"END" %d\n\n", exit_status);

	print_args(test2);
	exit_status = picoshell(test2);
	printf(RED"TEST2_EXIT:"END" %d\n\n", exit_status);

	print_args(test3);
	exit_status = picoshell(test3);
	printf(RED"TEST3_EXIT:"END" %d\n\n", exit_status);
	return (0);
}
