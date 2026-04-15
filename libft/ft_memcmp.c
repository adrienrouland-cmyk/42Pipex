/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arouland <arouland@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/15 13:05:18 by arouland          #+#    #+#             */
/*   Updated: 2025/11/15 13:14:40 by arouland         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		if (*(unsigned char *)(s1 + i) != *(unsigned char *)(s2 + i))
			return (*(unsigned char *)(s1 + i) - *(unsigned char *)(s2 + i));
		i++;
	}
	return (0);
}

/*add * before unsigned... bc it's a pointer
et s1 + i bc pointer incremented*/
/*
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int	main(int argc, char *argv[])
{
	if (argc != 4)
		return (0);
	printf("resultat = %d\n", ft_memcmp(argv[1], argv[2], atoi(argv[3])));
	printf("resultat = %d", memcmp(argv[1], argv[2], atoi(argv[3])));
}*/