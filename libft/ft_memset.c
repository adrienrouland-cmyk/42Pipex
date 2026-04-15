/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arouland <arouland@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 13:45:00 by arouland          #+#    #+#             */
/*   Updated: 2025/11/11 14:59:36 by arouland         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

void	*ft_memset(void *s, int c, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		*(unsigned char *)(s + i) = (unsigned char)c;
		i++;
	}
	return (s);
}
/*
#include <stdio.h>
#include <string.h>

int	main(void)
{
	char tab[10];
	char tab2[10];
	ft_memset(tab, 'o', 5);
	memset(tab2, 'o', 5);
	tab[5] = '\0';
	tab2[5] = '\0';
	printf("ft : %s\n", tab);
	printf("original : %s\n", tab2);
}*/