/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arouland <arouland@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 13:49:24 by arouland          #+#    #+#             */
/*   Updated: 2025/12/09 23:49:27 by arouland         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isdigit(int c)
{
	if (c >= '0' && c <= '9')
		return (1);
	return (0);
}
/*
#include <ctype.h>
#include <stdio.h>

int	main(int argc, char *argv[])
{
	if (argc != 2)
		return (0);
	char c = argv[1][0];
	printf("ft_isdigit : %d\n isdigit : %d", ft_isdigit(c), (isdigit(c) != 0));
}*/