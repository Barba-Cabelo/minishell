/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   minishell.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cjunger- <cjunger-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/22 17:11:47 by cjunger-          #+#    #+#             */
/*   Updated: 2026/08/24 18:49:30 by cjunger-         ###   ########.fr       */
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

int	main(int argc, char **argv)
{
	char	*line;

	(void)argc;
	(void)argv;
	while (1)
	{
		line = readline("minishell$ ");
		if (!line)
		{
			printf("exit\n");
			break ;
		}
		if (*line)
			add_history(line);
		printf("%s\n", line);
		free(line);
	}
	rl_clear_history();
	return (0);
}
