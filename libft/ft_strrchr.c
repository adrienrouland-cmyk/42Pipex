/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arouland <arouland@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 17:31:27 by arouland          #+#    #+#             */
/*   Updated: 2025/12/09 22:51:26 by arouland         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int		i;
	char	*ptr;

	ptr = (char *)s;
	i = ft_strlen(s);
	ptr += i;
	while (i >= 0)
	{
		if (*ptr == (unsigned char)c)
			return (ptr);
		ptr--;
		i--;
	}
	return (NULL);
}
/*
#include <stdio.h>
#include <string.h>

int	main(int argc, char *argv[])
{
	if (argc != 3)
		return (0);
	char *str = ft_strrchr(argv[1], argv[2][0]);
	char *str2 = strrchr(argv[1], argv[2][0]);
	printf("ft : %s\n", str);
	printf("original : %s", str2);
}*/

/*
returns a pointer to the last occurrence
of the character c in the string s.
*/