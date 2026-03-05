/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   picoshell_0.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 13:20:11 by diespino          #+#    #+#             */
/*   Updated: 2026/02/09 16:11:15 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

/* INPUT ESPERADO
 * #> echo hola | cat picoshell_0.c| grep main
 *
 * --> int	main(void) 
 */
//      recibo array de comandos
//      pid --> fork
//      fds[] --> pipe
//      child --> dup2 --> close --> execvp
//      parent --> waitpid (wait() ??)
//      wait status --> exit_status
int	picoshell(char **cmds[])
{
	int	i = 0;

	int	fd[2];
	int	last_fd = -1;
	
	int	status;
	int	last_status = 0;

	pid_t	pid;
	pid_t	tmp_pid;
	pid_t	last_pid;

	while (cmds[i])
	{
		if (cmds[i + 1] && pipe(fd) == -1)
			return (1);
		pid = fork();
		if (!cmds[i + 1])
			last_pid = pid;
		if (pid == -1)
		{
			if (cmds[i + 1])
			{
				close(fd[0]);
				close(fd[1]);
			}
			if (last_fd != -1)
				close(last_fd);
			return (1);
		}
		if (pid == 0)
		{
			if (last_fd != -1)
			{
				dup2(last_fd, STDIN_FILENO);// stdin
				close(last_fd);
			}
			if (cmds[i + 1])
			{
				close(fd[0]);
				dup2(fd[1], STDOUT_FILENO);// stdout
				close(fd[1]);
			}
			execvp(cmds[i][0], cmds[i]);
			exit(1);
		}
		if (last_fd != -1)
			close(last_fd);
		if (cmds[i + 1])
		{
			close(fd[1]);
			last_fd = fd[0];
		}
		i++;
	}
	if (last_fd != -1)
		close(last_fd);
	while ((tmp_pid = wait(&status)) > 0)
	{
		if (tmp_pid == last_pid)
			last_status = status;
	}
	return (!WIFEXITED(last_status) || WEXITSTATUS(last_status));
}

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
