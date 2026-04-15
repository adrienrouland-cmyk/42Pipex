/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arouland <arouland@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 23:38:39 by arouland          #+#    #+#             */
/*   Updated: 2025/12/09 23:42:01 by arouland         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*tptr;

	while (*lst)
	{
		tptr = (*lst)->next;
		ft_lstdelone(*lst, del);
		*lst = tptr;
	}
	free(*lst);
	*lst = NULL;
}

/*
Deletes and frees the given node and all its
successors, using the function ’del’ and free(3).
Finally, set the pointer to the list to NULL.

va au node suivant, del
*/