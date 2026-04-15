/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arouland <arouland@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 21:40:40 by arouland          #+#    #+#             */
/*   Updated: 2025/12/09 22:04:59 by arouland         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	is_set(char c, char const *set)
{
	int	i;

	i = 0;
	while (set[i])
	{
		if (c == set[i])
			return (1);
		i++;
	}
	return (0);
}

static int	ft_size(char const *s1, char const *set)
{
	int		i;
	size_t	size;

	size = 0;
	i = ft_strlen(s1) - 1;
	while (is_set(s1[i], set) == 1 && i-- >= 0)
		size++;
	i = 0;
	while (s1[i] && is_set(s1[i], set) == 1 && size != ft_strlen(s1))
	{
		size++;
		i++;
	}
	return (ft_strlen(s1) - size);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*res;
	int		size;
	int		i;
	int		j;

	if (!set)
		return ((char *)s1);
	size = ft_size(s1, set);
	res = malloc(sizeof(*res) * (size + 1));
	if (!res)
		return (NULL);
	i = 0;
	j = 0;
	while (s1[i] && is_set(s1[i], set))
		i++;
	while (j < size)
	{
		res[j] = s1[i];
		i++;
		j++;
	}
	res[j] = '\0';
	return (res);
}

/*#include <stdio.h>

int	main(int argc, char *argv[])
{
	char	*trim;

	if (argc != 3)
		return (0);
	trim = ft_strtrim(argv[1], argv[2]);
	printf("%s", trim);
}*/
/*
Allocates memory (using malloc(3)) and returns a
copy of ’s1’ with characters from ’set’ removed
from the beginning and the end
*/
/*
size :
part de la fin
tant que dans le set on recule
puis du debut et tant que set on avance
gaffe a size pas s1 car sinon veut dire qu'on a deja parcouru
car trim du debut et fin
*/