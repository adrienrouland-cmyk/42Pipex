/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arouland <arouland@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 14:24:51 by arouland          #+#    #+#             */
/*   Updated: 2025/11/11 14:59:01 by arouland         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

void	ft_bzero(void *s, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		*(char *)(s + i) = '\0';
		i++;
	}
}
/*
#include <string.h>
#include <stdio.h>
int	main(void)
{
	char	tab[10];
	char	tab2[10];
	ft_bzero(tab, 5);
	bzero(tab2, 5);
	tab[5] = '\0';
	tab2[5] = '\0';
	printf("ft : %s\n", tab);
	printf("original : %s\n", tab2);
}*/