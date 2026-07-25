/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   minishell.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cjunger- <cjunger-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/22 17:11:47 by cjunger-          #+#    #+#             */
/*   Updated: 2026/07/25 11:40:20 by cjunger-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minishell.h"

int			g_busy = 0;

static void	ft_new_handler(int value)
{
	(void)value;
	g_busy = 1;
}

int	main(int argc, char **argv)
{
	struct sigaction	act;
	int					i;

	(void)argc;
	(void)argv;
	
	i = 0;
	act.sa_handler = ft_new_handler;
	act.sa_flags = 0;
	sigemptyset(&act.sa_mask);
	sigaddset(&act.sa_mask, SIGUSR1);
	sigaction(SIGUSR1, &act, NULL);
	return (0);
}
