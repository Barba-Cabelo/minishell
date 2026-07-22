/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cjunger- <cjunger-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/31 18:28:59 by cjunger-          #+#    #+#             */
/*   Updated: 2025/08/09 13:15:01 by cjunger-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// Takes a node, frees its content using ’del’, frees the node itself.

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void *))
{
	del(lst->content);
	free(lst);
}
