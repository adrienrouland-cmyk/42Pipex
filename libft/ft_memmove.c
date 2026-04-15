/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arouland <arouland@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/15 15:08:03 by arouland          #+#    #+#             */
/*   Updated: 2025/12/09 22:51:34 by arouland         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	char	*c_dest;
	char	*c_src;
	size_t	i;

	c_dest = (char *)dest;
	c_src = (char *)src;
	if (!c_dest && !c_src)
		return (NULL);
	if (c_dest > c_src)
	{
		i = n;
		while (i-- > 0)
			c_dest[i] = c_src[i];
	}
	else
	{
		i = 0;
		while (i < n)
		{
			c_dest[i] = c_src[i];
			i++;
		}
	}
	return (dest);
}

/*#include <stdio.h>
int	main(void)
{
	char s[] = "123456";
	ft_memmove(s + 2, s, 4);
	printf("%s\n", s); // attendu : "121234"
	return (0);
}*/

/*
copies n bytes from memory area src to memory area dest.
The memory areas may overlap: copying takes place as though
the bytes in src are first copied into a  temporary  array  that
does not overlap src or dest, and the bytes
are then copied from the temporary array to dest.

returns a pointer to dest

si les 2 pointeurs sont NULL, renvoie NULL
si dest commence apres source a l'envers
*/