/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arouland <arouland@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 22:13:53 by arouland          #+#    #+#             */
/*   Updated: 2025/12/09 22:17:22 by arouland         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char *))
{
	unsigned int	i;

	i = 0;
	while (s[i])
	{
		(*f)(i, s + i);
		i++;
	}
}
/*
void	ft_up(unsigned int i, char *c)
{
	(void)i;
	*c += 1;
}

#include <stdio.h>

int	main(int argc, char *argv[])
{
	char	*final;

	if (argc != 2)
		return (0);
	final = argv[1];
	ft_striteri(final, ft_up);
	printf("%s", final);
}*/
/*
Applies the function ’f’ to each character of the
string passed as argument, passing its index as
the first argument. Each character is passed by
address to ’f’ so it can be modified if necessary.
*/