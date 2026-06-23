/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wbaran <wbaran@student.42warsaw.pl>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/18 14:34:26 by wbaran            #+#    #+#             */
/*   Updated: 2026/06/23 16:06:15 by wbaran           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

/** @brief Create new list with content modified by f function
 *
 * @param lst	pointer to list node
 * @param f		pointer to function that modifies the content
 * @param del	pointer to function used to delete content if error occurs
 * @return		pointer to a new list
 * @retval NULL	memory allocation error occured or lst is NULL
 */
t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*new;
	t_list	*current;

	if (!lst)
		return (NULL);
	new = ft_lstnew(f(lst->content));
	if (!new)
		return (NULL);
	current = new;
	while (lst->next)
	{
		current->next = ft_lstnew(f(lst->next->content));
		if (!current->next)
		{
			ft_lstclear(&new, del);
			return (NULL);
		}
		current = current->next;
		lst = lst->next;
	}
	return (new);
}
