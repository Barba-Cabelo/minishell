/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipe.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cjunger- <cjunger-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 21:51:26 by cjunger-          #+#    #+#             */
/*   Updated: 2026/12/30 22:21:29 by cjunger-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minishell.h"

static void	run(t_job *job)
{
	char	*argv[2];

	argv[0] = job->name;
	argv[1] = NULL;
	if (dup2(job->in, 0) == -1 || dup2(job->out, 1) == -1)
		exit(1);
	close(job->fd[0]);
	close(job->fd[1]);
	execve(job->path, argv, job->env);
	perror(job->name);
	exit(127);
}

int	main(int argc, char **argv, char **env)
{
	int		fd[2];
	pid_t	left;
	pid_t	right;

	(void)argc;
	(void)argv;
	if (pipe(fd) == -1)
		return (1);
	left = fork();
	if (left == 0)
		run("/bin/ls", "ls", 0, fd[1], fd, env);
	right = fork();
	if (right == 0)
		run("/usr/bin/wc", "wc", fd[0], 1, fd, env);
	close(fd[0]);
	close(fd[1]);
	waitpid(left, NULL, 0);
	waitpid(right, NULL .0);
	return (0);
}
