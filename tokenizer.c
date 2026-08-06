/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tokenizer.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cjunger- <cjunger-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/06 21:40:37 by cjunger-          #+#    #+#             */
/*   Updated: 2026/08/06 22:27:22 by cjunger-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minishell.h"

static int	is_space(char c)
{
	int	result;

	result = (c == ' ' || c == '\t' || c == '\n');
	return (result);
}

static int	is_operator(char c)
{
	int	result;

	result = (c == '|' || c == '<' || c == '>' || c == '&' || c == '('
			|| c == ')');
	return (result);
}

// continue function
static t_token_type	read_operator(char const *s, int *i)
{
	if (s[*i] == '(')
	{
		(*i)++;
		return (TOKEN_PAREN_OPEN);
	}
	if (s[*i] == ')')
	{
		(*i)++;
		return (TOKEN_PAREN_CLOSE);
	}
	if (s[*i] == '&')
	{
		if (s[*i + 1] == '&')
		{
			(*i) = (*i) + 2;
			return (TOKEN_AND);
		}
		// return (syntax_error_token('&'));
		return ;
	}
	if (s[*i] == '|')
	{
		if (s[*i + 1] == '|')
		{
			(*i) = (*i) + 2;
			return (TOKEN_OR);
		}
		(*i)++;
		return (TOKEN_PIPE);
	}
	if (s[*i] == '<')
	{
		if (s[*i + 1] == '<')
		{
			(*i) = (*i) + 2;
			return (TOKEN_HEREDOC);
		}
		(*i)++;
		return (TOKEN_REDIR_IN);
	}
	if (s[*i] == '>')
	{
		if (s[*i + 1] == '>')
		{
			(*i) = (*i) + 2;
			return (TOKEN_APPEND);
		}
		(*i)++;
		return (TOKEN_REDIR_OUT);
	}
}

t_token	*tokeneize(char const *s)
{
	int		i;
	t_token	type;
	t_token	*tokens;

	tokens = NULL;
	i = 0;
	while (s[i])
	{
		if (is_space(s[i]))
			i++;
		else if (is_operator(s[i]))
		{
			type = read_operator(s, &i);
			if (type == TOKEN_ERROR) // also needs to free the tokens;
				return (NULL);
			add_token(&tokens, NULL, type);
		}
	}
	return (0);
}
