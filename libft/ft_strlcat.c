/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arouland <arouland@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/15 14:40:44 by arouland          #+#    #+#             */
/*   Updated: 2025/12/09 22:51:20 by arouland         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t siz)
{
	size_t	i;
	size_t	dstlen;
	size_t	srclen;

	i = 0;
	dstlen = 0;
	while (dst[dstlen] != '\0' && dstlen < siz)
		dstlen++;
	srclen = ft_strlen(src);
	if (dstlen >= siz)
		return (srclen + siz);
	while (src[i] != '\0' && dstlen + i + 1 < siz)
	{
		dst[dstlen + i] = src[i];
		i++;
	}
	dst[dstlen + i] = '\0';
	return (srclen + dstlen);
}
/*
The function appends src to string dst of siz size, with at most siz-1
The function returns strlen(src) + MIN(siz, strlen(initial dst)

1. aller au bout de la dst
2. si dstlen >= siz -> siz est le min
autrement 3.
dstlen + i + 1 < siz car max siz - 1
*/
/*#include <string.h>
#include <bsd/string.h>
#include <stdio.h>

int	main(int argc, char *argv[])
{
	if (argc != 4)
		return (0);
	printf("%zu\n", ft_strlcat(argv[1], argv[2], atoi(argv[3])));
	printf("%zu\n", strlcat(argv[1], argv[2], atoi(argv[3])));
}*/