/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arouland <arouland@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 17:07:54 by arouland          #+#    #+#             */
/*   Updated: 2025/11/11 17:09:14 by arouland         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_tolower(int c)
{
	if (c >= 'A' && c <= 'Z')
		c += 32;
	return (c);
}
/*
#include <ctype.h>
#include <stdio.h>
int	main(int argc, char *argv[])
{
	if (argc != 2)
		return (0);
	char c = ft_tolower(argv[1][0]);
	char c2 = tolower(argv[1][0]);
	printf("ft : %c\n", c);
	printf("original : %c\n", c2);
}*/