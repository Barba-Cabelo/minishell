/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cjunger- <cjunger-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/31 18:29:38 by cjunger-          #+#    #+#             */
/*   Updated: 2025/08/09 18:06:33 by cjunger-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// Iterates through ’lst’, applies ’f’ to each node’s content, creates a new
// list. The ’del’ function delete the content of a node.
// lst holds a memory address. It’s a pointer to a t_list structure.
// *lst is the value at the memory address stored in lst. It’s t_list structure.
// **lst is a pointer to a pointer. Modify the pointer itself, not just the data
// it points to.
// &lst is the address of lst. Pass the address of a pointer to be modif.

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	void	*node_content;
	t_list	*new_list;
	t_list	*new_node;

	node_content = NULL;
	new_node = NULL;
	new_list = NULL;
	while (lst)
	{
		node_content = f(lst->content);
		new_node = ft_lstnew(node_content);
		if (new_node == NULL)
		{
			del(node_content);
			ft_lstclear(&new_list, del);
			return (NULL);
		}
		ft_lstadd_back(&new_list, new_node);
		lst = lst->next;
	}
	return (new_list);
}
