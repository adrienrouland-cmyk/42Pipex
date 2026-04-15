/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arouland <arouland@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 15:22:00 by arouland          #+#    #+#             */
/*   Updated: 2025/12/09 21:14:33 by arouland         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dst, const char *src, size_t siz)
{
	size_t	srclen;

	srclen = ft_strlen(src);
	if (srclen + 1 < siz)
		ft_memcpy(dst, src, srclen + 1);
	else if (siz != 0)
	{
		ft_memcpy(dst, src, siz - 1);
		dst[siz - 1] = '\0';
	}
	return (srclen);
}

/*
Copy src to dst (of size siz), at most siz-1 characters
NULL terminated
returns strlen(src)

1. si assez de place : memcpy avec srclen + 1 pour '\0'
2. tronquer : copie siz - 1 et NULL terminate
3. siz = 0 : fait rien
*/
/*
#include <stdio.h>

int	main(void)
{
	char	tab[10];
	char	tab2[10];

	ft_strlcpy(tab, "test", 5);
	strlcpy(tab2, "test", 4);
	printf("ft : %s\n", tab);
	printf("original : %s\n", tab2);
}*/