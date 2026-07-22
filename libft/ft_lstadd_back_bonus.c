/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cjunger- <cjunger-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/31 18:28:46 by cjunger-          #+#    #+#             */
/*   Updated: 2025/08/09 18:00:10 by cjunger-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// Adds node ’new’ at the end of the list. 
// lst holds a memory address. It’s a pointer to a t_list structure.
// *lst is the pointer to the first element, **lst is the first element itself.

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*last;

	if (!*lst)
		*lst = new;
	else
	{
		last = ft_lstlast(*lst);
		last->next = new;
	}
}
