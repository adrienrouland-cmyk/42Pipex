/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arouland <arouland@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 23:22:30 by arouland          #+#    #+#             */
/*   Updated: 2025/12/09 23:35:49 by arouland         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (!lst)
		return (NULL);
	while (lst->next)
		lst = lst->next;
	return (lst);
}
/*
#include <stdio.h>

int	main(void)
{
	t_list	*list;
	t_list	*a;
	t_list	*b;
	t_list	*c;
	t_list	final;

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
	ft_lstadd_front(&list, c);
	printf("%s\n", (char *)list->content);        // B
	printf("%s\n", (char *)list->next->content); // A
	printf("%s\n", (char *)list->next->next->content);
	final = *ft_lstlast(list);
	printf("%s\n", (char *)final.content);
	return (0);
}*/
//Returns the last node of the list