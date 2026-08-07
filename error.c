/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cjunger- <cjunger-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/06 22:06:46 by cjunger-          #+#    #+#             */
/*   Updated: 2026/08/07 19:47:10 by cjunger-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minishell.h"

t_token_type	syntax_error_token(char c)
{
	write(2, "minishell: syntax error, unexpected token ", 42);
	write(2, &c, 1);
	write(2, "'\n", 2);
	return (TOKEN_ERROR);
}
