/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arouland <arouland@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/11 16:52:27 by arouland          #+#    #+#             */
/*   Updated: 2025/11/11 17:08:34 by arouland         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_toupper(int c)
{
	if (c >= 'a' && c <= 'z')
		c -= 32;
	return (c);
}
/*
#include <ctype.h>
#include <stdio.h>
int	main(int argc, char *argv[])
{
	if (argc != 2)
		return (0);
	char c = ft_toupper(argv[1][0]);
	char c2 = toupper(argv[1][0]);
	printf("ft : %c\n", c);
	printf("original : %c\n", c2);
}*/