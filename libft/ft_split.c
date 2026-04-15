/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arouland <arouland@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 22:27:00 by arouland          #+#    #+#             */
/*   Updated: 2025/12/09 23:58:59 by arouland         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	is_sep(char c_str, char c)
{
	if (c_str == c)
		return (1);
	return (0);
}

static int	count_words(const char *str, char c)
{
	int	i;
	int	nb;
	int	in_word;

	i = 0;
	nb = 0;
	in_word = 0;
	while (str[i])
	{
		if (is_sep(str[i], c) == 0 && in_word == 0)
		{
			nb++;
			in_word = 1;
		}
		else if (is_sep(str[i], c) == 1)
			in_word = 0;
		i++;
	}
	return (nb);
}

static int	ft_size(int *x, const char *str, char c)
{
	int	y;

	while (str[*x] && is_sep(str[*x], c) == 1)
		(*x)++;
	y = *x;
	while (str[y] && is_sep(str[y], c) == 0)
		y++;
	return (y - *x);
}

static void	ft_free_tab(char **tab, int n)
{
	int	i;

	i = 0;
	while (i < n)
		free(tab[i++]);
	free(tab);
}

char	**ft_split(char const *s, char c)
{
	char	**tab;
	int		i;
	int		j;
	int		x;
	int		tab_size;

	tab = malloc(sizeof(char *) * (count_words(s, c) + 1));
	if (!tab)
		return (NULL);
	x = 0;
	i = 0;
	while (i < count_words(s, c))
	{
		j = 0;
		tab_size = ft_size(&x, s, c);
		tab[i] = malloc(sizeof(char) * (tab_size + 1));
		if (!tab[i])
			return (ft_free_tab(tab, i), NULL);
		while (j < tab_size)
			tab[i][j++] = s[x++];
		tab[i++][j] = '\0';
	}
	tab[i] = NULL;
	return (tab);
}
/*
#include <stdio.h>

int	main(int argc, char *argv[])
{
	(void)argc;
	int i = 0;
	char **res = ft_split(argv[1], argv[2][0]);
	while (res[i])
	{
		printf("%s\n", res[i]);
		i++;
	}
}*/