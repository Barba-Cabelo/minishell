/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cjunger- <cjunger-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/29 10:11:36 by cjunger-          #+#    #+#             */
/*   Updated: 2025/07/31 16:35:39 by cjunger-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// Allocates memory and returns a new node. ’content’ is initialized with the
// parameter ’content’, ’next’ is initialized to NULL.

#include "libft.h"

t_list	*ft_lstnew(void *content)
{
	t_list	*new_content;

	new_content = malloc(sizeof(t_list));
	if (new_content == NULL)
		return (NULL);
	new_content->content = content;
	new_content->next = NULL;
	return (new_content);
}
