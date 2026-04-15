/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arouland <arouland@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 12:13:08 by arouland          #+#    #+#             */
/*   Updated: 2025/12/09 12:32:19 by arouland         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s)
{
	char	*res;
	int		i;

	i = 0;
	res = (char *)malloc((ft_strlen(s) + 1) * sizeof(char));
	if (!res)
		return (NULL);
	while (s[i])
	{
		res[i] = s[i];
		i++;
	}
	res[i] = '\0';
	return (res);
}

/*#include <stdio.h>
#include <string.h>

int	main(int argc, char *argv[])
{
	(void)argc;
	char *new = ft_strdup(argv[1]);
	char *new2 = strdup(argv[1]);
	printf("test : %s\n fct : %s", new, new2);
	free(new);
}*/