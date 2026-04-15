/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arouland <arouland@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 13:32:27 by arouland          #+#    #+#             */
/*   Updated: 2025/12/09 20:26:00 by arouland         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

/*#include <stdio.h>
#include <string.h>
#include <ctype.h>
int	main(int argc, char *argv[])
{
	if (argc != 2)
		return (0);
	printf("ft : %d, original : %lu", ft_strlen(argv[1]), strlen(argv[1]));
}*/