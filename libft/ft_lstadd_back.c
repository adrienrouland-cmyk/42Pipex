/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arouland <arouland@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 23:24:53 by arouland          #+#    #+#             */
/*   Updated: 2025/12/09 23:38:24 by arouland         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*last;

	if (lst)
	{
		if (*lst)
		{
			last = ft_lstlast(*lst);
			last->next = new;
		}
		else
			*lst = new;
	}
}
/*
#include <stdio.h>

int	main(void)
{
	t_list	*list;
	t_list	*a;
	t_list	*b;
	t_list	*c;

	list = NULL;
	a = malloc(sizeof(t_list));
	b = malloc(sizeof(t_list));
	c = malloc(sizeof(t_list));
	a->content = "A";
	a->next = NULL;
	b->content = "B";
	b->next = NULL;
	c->content = "C";
	c->next = NULL;
	ft_lstadd_front(&list, a); // list = A
	ft_lstadd_front(&list, b); // list = B -> A
	ft_lstadd_back(&list, c);
	printf("%s -> ", (char *)list->content);        // B
	printf("%s -> ", (char *)list->next->content); // A
	printf("%s", (char *)list->next->next->content);
	return (0);
}*/
/*
Adds the node ’new’ at the end of the list.

si pas pointeur : rien
si *lst : verif que liste non vide
last pointe sur le dernier element de la liste grace a lstlast
puis ce last, son next est le new
si liste vide : il ny a que new
*/