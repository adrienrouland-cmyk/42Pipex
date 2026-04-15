/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arouland <arouland@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 17:10:34 by arouland          #+#    #+#             */
/*   Updated: 2025/12/09 21:32:05 by arouland         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

char	*ft_strchr(const char *s, int c)
{
	unsigned char	*ptr;

	ptr = (unsigned char *)s;
	while (*ptr)
	{
		if (*ptr == (unsigned char)c)
			return ((char *)ptr);
		ptr++;
	}
	if (*ptr == (unsigned char)c)
		return ((char *)ptr);
	return (NULL);
}

/*
#include <stdio.h>
#include <string.h>

int	main(int argc, char *argv[])
{
	if (argc != 3)
		return (0);
	char *str = ft_strchr(argv[1], argv[2][0]);
	char *str2 = strchr(argv[1], argv[2][0]);
	printf("ft : %s\n", str);
	printf("original : %s", str2);
}*/

/*
returns a pointer to the first occurrence
of the character c in the string s

1. declare ptr, suit s
si		valeur = char, on a occurence, renvoie ptr
si rien et que char est '\0', renvoie ce ptr
*/