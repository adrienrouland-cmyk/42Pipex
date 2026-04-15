/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arouland <arouland@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/15 17:43:57 by arouland          #+#    #+#             */
/*   Updated: 2025/12/09 20:44:10 by arouland         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*res;
	size_t	i;
	size_t	max;

	if ((size_t)start >= (size_t)ft_strlen(s))
		return (ft_strdup(""));
	else if (((size_t)ft_strlen(s) - (size_t)start) >= len)
		max = len;
	else
		max = (size_t)ft_strlen(s) - (size_t)start;
	res = malloc(sizeof(char) * (max + 1));
	if (!res)
		return (NULL);
	i = 0;
	while (i < len && s[start + i])
	{
		res[i] = s[start + i];
		i++;
	}
	res[i] = '\0';
	return (res);
}

/*#include <stdio.h>
int	main(int argc, char *argv[])
{
	char	*res = ft_substr(argv[1], atoi(argv[2]), atoi(argv[3]));
	if (argc != 4)
		return (0);
	printf("%s", res);
}*/
/*
Allocates memory (using malloc(3)) and returns a
substring from the string ’s’.
The substring starts at index ’start’ and has a
maximum length of ’len’.
return the substring or NULL if the allocation fails

ft_strdup("") pour renvoyer chaine vide si start apres lgeur
def max : si assez de caractere apres start : garde len
sinon on prend le max
*/