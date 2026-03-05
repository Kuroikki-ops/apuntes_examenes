/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   picoshell_1.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: diespino <diespino@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 15:22:04 by diespino          #+#    #+#             */
/*   Updated: 2026/02/10 12:41:11 by diespino         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <sys/wait.h>

#define END "\033[0m"
#define RED "\033[31;1m"
#define GREEN "\033[32;1m"
#define YELLOW "\033[33;1m"
#define MAGENTA "\033[35;1m"
#define CIAN "\033[36m"

int	picoshell(char **cmds[])
{
	pid_t	pid;// id de los procesos hijos
	pid_t	tmp_pid;// id temporal para last_pid
	pid_t	last_pid;// id del ultimo comando

	int	i = 0;
	int	fd[2];// lados de las tuberias
	int	last_fd = -1;// entrada del anterior comando
	int	status;// estatus de salida de los procsos hijo
	int	last_status = 0;// exit_stats del ultimo comando

	while (cmds[i])// mientras haya comandos
	{
		if (cmds[i + 1] && pipe(fd) == -1)// si hay mas comandos y el pipe falla
			return (1);// retorna 1
		pid = fork();// creacion de los porcesos hijo
		if (!cmds[i + 1])// si no hay comando siguiente 
			last_pid = pid;// guarda el id del ultimo comando
		if (pid == -1)// si fork() falla
		{
			if (cmds[i + 1])// si no es el ultimo comando
			{
				close(fd[0]);// cierra entrada
				close(fd[1]);// cierra salida
			}
			if (last_fd != -1)// si la entrada del ultimo comando esta abierto
				close(last_fd);// cierra la entrada del fd
			return (1);// devuelve 1
		}
		if (pid == 0)// si es un proceso hijo
		{
			if (last_fd != -1)// si hay comando anterior
			{
				dup2(last_fd, STDIN_FILENO);// redirecciona la entrada
				close(last_fd);// cierra la entrada de last_fd
			}
			if (cmds[i + 1])// si hay mas comandos
			{
				close(fd[0]);// cierra la entrada del pipe
				dup2(fd[1], STDOUT_FILENO);// redirecciona la salida
				close(fd[1]);// cierra la salida del pipe
			}
			execvp(cmds[i][0], cmds[i]);// ejecuta el comando
			exit(1);// si no lo puede ejecutar retorn 1 y sale
		}
		if (last_fd != -1)// si la entradada del comando anterior esta abierta
			close(last_fd);// cierra la entrada de last_fd
		if (cmds[i + 1])// si hay mas comandos
		{
			close(fd[1]);// cierra la salida
			last_fd = fd[0];// asigna la entrada a last_fd
		}
		i++;// pasa al siguiente comando
	}
	if (last_fd != -1)// si ha quedado abierta la entrada de last_fd
		close(last_fd);// cierra la entrada de last_fd
	while ((tmp_pid = wait(&status)) > 0)// guarda el id de salida en tmp_pid
	{
		if (tmp_pid == last_pid)// si el tmp_pid es igual al last_pid
			last_status = status;// guarda en last_status el status actual
	}
	return (!WIFEXITED(last_status) || WEXITSTATUS(last_status));
//	Comprobacion del estado de salida de los procesos hijos
//	Si WIFEXITED retorna [TRUE] se convierte en [FALSE] por el ! por lo que ejecuta WEXITSTATUS
//
//	!WIFEXITED(TRUE) --> WIFEXITED(FALSE) --> || WEXITSTATUS()
//
//	if (WIFEXITED() == TRUE)
//		WEXITSTATUS();
//
//	[WIFEXITED] --> Comprueba si el proceso hijo termino normalmente
//			> Retorna [TRUE] si termino normalmente
//			> Retorna [FALSE] si termino por una signal
//
//	[WEXITSTATUS] --> Extrae el codigo de salida
//		 	> solo valido si [WIFEXITED] retorno [TRUE]
//		 	> Retorna numero (0-255)
}
/*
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
}*/
