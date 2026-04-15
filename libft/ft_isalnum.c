/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arouland <arouland@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 14:13:08 by arouland          #+#    #+#             */
/*   Updated: 2025/11/09 14:21:33 by arouland         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_isalnum(int c)
{
	if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0'
			&& c <= '9'))
		return (1);
	return (0);
}
/*
#include <ctype.h>
#include <stdio.h>

int	main(int argc, char *argv[])
{
	char c = argv[1][0];
	if (argc != 2)
		return (0);
	printf("ft_isalnum : %d\nisalnum : %d", ft_isalnum(c), (isalnum(c) != 0));
}*/