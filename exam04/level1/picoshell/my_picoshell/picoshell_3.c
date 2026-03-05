/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   picoshell_3.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 13:41:28 by diespino          #+#    #+#             */
/*   Updated: 2026/02/10 13:55:45 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/wait.h>

int	picoshell(char **cmds[])
{
	pid_t	pid;
	pid_t	tmp_pid;
	pid_t	last_pid;
	int	fd[2];
	int	last_fd = -1;
	int	status;
	int	last_status;
	int	i = 0;

	while (cmds[i])
	{
		if (cmds[i + 1] && pipe(fd) == -1)
			return (1);
		pid = fork();
//		if (!cmds[i + 1])
//			last_pid = pid;
		if (pid == -1)
		{
			if (cmds[i + 1])
			{
				close(fd[0]);
				close(fd[1]);
			}
			if (last_fd == -1)
				close(last_fd);
			return (1);
		}
		if (!cmds[i + 1])
			last_pid = pid;
		if (pid == 0)
		{
			if (last_fd != -1)
			{
				dup2(last_fd, STDIN_FILENO);
				close(last_fd);
			}
			if (cmds[i + 1])
			{
				close(fd[0]);
				dup2(fd[1], STDOUT_FILENO);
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
