/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arouland <arouland@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 23:18:53 by arouland          #+#    #+#             */
/*   Updated: 2025/12/09 23:51:43 by arouland         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	int	i;

	i = 0;
	while (lst)
	{
		lst = lst->next;
		i++;
	}
	return (i);
}
/*
#include <stdio.h>

int	main(void)
{
	t_list	*list;
	t_list	*a;
	t_list	*b;
	t_list	*c;
	int		taille;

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
	taille = ft_lstsize(list);
	printf("%d\n", taille);
	return (0);
}*/
// Counts the number of nodes in a list.