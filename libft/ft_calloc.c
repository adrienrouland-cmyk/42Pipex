/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arouland <arouland@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 12:11:31 by arouland          #+#    #+#             */
/*   Updated: 2025/12/09 20:25:56 by arouland         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*res;

	if (size != 0 && nmemb != 0 && ((size * nmemb) / size != nmemb))
		return (NULL);
	res = malloc(nmemb * size);
	if (!res)
		return (NULL);
	ft_bzero(res, (nmemb * size));
	return (res);
}

/*
allocates memory for an array of nmemb elements of size bytes each 
and returns a pointer to the allocated memory.  
The memory is set to zero.  
If nmemb or size is 0, then calloc() returns either NULL, or  a  unique
pointer  value  that can later be successfully passed to free().  
If the multiplication of nmemb and size would result
in integer overflow, then calloc() returns an error.

((size * nmemb) / size != nmemb) 
car si overflow on retombe pas sur nmemb
*/