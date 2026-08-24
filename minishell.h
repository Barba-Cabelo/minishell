/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   minishell.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cjunger- <cjunger-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/22 17:11:59 by cjunger-          #+#    #+#             */
/*   Updated: 2026/08/24 19:51:28 by cjunger-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MINISHELL_H
# define MINISHELL_H

# include "libft.h"
# include <readline/history.h>  // readline
# include <readline/readline.h> // readline
# include <stdio.h>             // readline, printf
# include <stdlib.h>            // free, malloc

typedef struct s_cmd
{
	char	**argv;
}			t_cmd;

t_cmd		*ft_build_cmd(char *line);
void		free_cmd(t_cmd *cmd);
void		free_split(char **arr);
void		ft_execute_cmd(t_cmd *cmd);
void		ft_echo(char **argv);

#endif
