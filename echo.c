/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   echo.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cjunger- <cjunger-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/24 19:40:16 by cjunger-          #+#    #+#             */
/*   Updated: 2026/08/24 19:59:44 by cjunger-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minishell.h"

// test echo "message"
// echo is a shell command that writes input text to standard output. 

void	ft_execute_cmd(t_cmd *cmd)
{
	if (ft_strncmp(cmd->argv[0], "echo", 5) == 0)
	{
		ft_echo(cmd->argv);
		return ;
	}
	printf("minishell: %s: command not found\n", cmd->argv[0]);
}

static int	ft_is_n(char *argv)
{
	size_t	i;

	if (!argv || argv[0] != '-')
		return (0);
	i = 1;
	if (!argv[i])
		return (0);
	while (argv[i] == 'n')
		i++;
	return (argv[i] == '\0');
}

void	ft_echo(char **argv)
{
	int	i;
	int	newline;

	i = 1;
	newline = 1;
	while (argv[i] && ft_is_n(argv[i]))
	{
		newline = 0;
		i++;
	}
	while (argv[i])
	{
		printf("%s", argv[i]);
		if (argv[i + 1])
			printf(" ");
		i++;
	}
	if (newline)
		printf("\n");
}
