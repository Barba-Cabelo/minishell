/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cjunger- <cjunger-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/31 18:29:13 by cjunger-          #+#    #+#             */
/*   Updated: 2025/08/09 18:05:44 by cjunger-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// Deletes and frees the node and successors, set the pointer to the list= NULL.

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*copy_lst;

	copy_lst = NULL;
	while (*lst)
	{
		copy_lst = (*lst)->next;
		del((*lst)->content);
		free(*lst);
		*lst = copy_lst;
	}
	*lst = NULL;
}
