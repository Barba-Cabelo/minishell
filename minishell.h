/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   minishell.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cjunger- <cjunger-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/22 17:11:59 by cjunger-          #+#    #+#             */
/*   Updated: 2026/12/30 22:09:58 by cjunger-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MINISHELL_H
# define MINISHELL_H

# include "libft.h"
# include <stdio.h>    // readline, printf, perror
# include <stdlib.h>   // free, malloc, exit
# include <sys/wait.h> // waitpid
# include <unistd.h>   // pipe, fork, dup2, close, execve, pid_t
// # include <readline/history.h>  // readline
// # include <readline/readline.h> // readline

typedef struct s_job
{
	char	*path;
	char	*name;
	int		in;
	int		out;
	int		fd[2];
	char	**env;
}			t_job;

// typedef struct s_cmd
// {
// 	char	**argv;
// }			t_cmd;

// t_cmd		*ft_build_cmd(char *line);
// void		free_cmd(t_cmd *cmd);
// void		free_split(char **arr);
// void		ft_execute_cmd(t_cmd *cmd);
// void		ft_echo(char **argv);

#endif
