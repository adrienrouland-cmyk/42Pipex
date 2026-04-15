/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arouland <arouland@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 14:59:55 by arouland          #+#    #+#             */
/*   Updated: 2025/12/09 20:32:08 by arouland         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t	i;

	i = 0;
	if (!dest && !src)
		return (NULL);
	while (i < n)
	{
		*(unsigned char *)(dest + i) = *(unsigned char *)(src + i);
		i++;
	}
	return (dest);
}
/*
#include <stdio.h>
#include <string.h>

int	main(void)
{
	char	tab[10] = "hellotcinq";
	char	tab2[10] = "hellotcinq";
	ft_memcpy(tab, "ee", 2);
	memcpy(tab2, "ee", 2);
	printf("ft : %s\n", tab);
	printf("original : %s", tab2);
}
*/
/*copies n bytes from memory area src to memory area dest.  
The memory areas must not overlap.  
Use memmove(3) ifthe memory areas do overlap
returns a pointer to dest
tant que i < n on copie en avancant avec i dans le pointeur\
cast en unsigned char * car memcpy copie octet par octet
*/