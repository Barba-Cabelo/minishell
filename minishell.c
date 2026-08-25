/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   minishell.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cjunger- <cjunger-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/22 17:11:47 by cjunger-          #+#    #+#             */
/*   Updated: 2026/08/25 18:39:30 by cjunger-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minishell.h"

// Setting up a readline linking. functions related:
// char *readline (const char *prompt),
// add_history(const char *string), void rl_clear_history(void),
// int rl_on_new_line(void), void rl_redisplay(void) - for signal handling
// GNU Readline Library https://tiswww.case.edu/php/chet/readline/readline.html
// add_history allows you get your lines using up/down arrows
// GNU History library - https://tiswww.case.edu/php/chet/readline/history.html

static void	ft_shell_loop(char **envp)
{
	char	*line;
	t_cmd	*cmd;

	line = readline("minishell$ ");
	while (line)
	{
		if (*line)
			add_history(line);
		cmd = ft_build_cmd(line);
		if (cmd)
		{
			ft_execute_cmd(cmd, envp);
			free_cmd(cmd);
		}
		free(line);
		line = readline("minishell$ ");
	}
}

int	main(int argc, char **argv, char **envp)
{
	(void)argc;
	(void)argv;
	ft_shell_loop(envp);
	rl_clear_history();
	return (0);
}
