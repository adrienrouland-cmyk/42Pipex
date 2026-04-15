/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split_pipex.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arouland <arouland@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 18:05:05 by arouland          #+#    #+#             */
/*   Updated: 2026/01/21 20:27:40 by arouland         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

static int	count_words(const char *str, char c)
{
	int	i;
	int	nb;
	int	in_word;
	int	in_quote;

	i = 0;
	nb = 0;
	in_word = 0;
	in_quote = 0;
	while (str[i])
	{
		if (str[i] == '\'' && in_quote == 0)
			in_quote = 1;
		else if (str[i] == '\'' && in_quote == 1)
			in_quote = 0;
		if (str[i] != c && in_word == 0)
		{
			nb++;
			in_word = 1;
		}
		else if (str[i] == c && in_quote == 0)
			in_word = 0;
		i++;
	}
	return (nb);
}

static int	ft_size(int *x, const char *str, char c)
{
	int	y;
	int	in_quote;

	in_quote = 0;
	while (str[*x] && str[*x] == c)
		(*x)++;
	y = *x;
	while ((str[y] && str[y] != c) || in_quote == 1)
	{
		if (str[y] == '\'' && in_quote == 0)
			in_quote = 1;
		else if (str[y] == '\'' && in_quote == 1)
			in_quote = 0;
		y++;
	}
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

char	*make_word(char const *s, char c, int *x)
{
	char	*word;
	int		siz;
	int		j;
	int		len;
	int		in_quote;

	siz = ft_size(x, s, c);
	word = malloc(sizeof(char) * (siz + 1));
	if (!word)
		return (NULL);
	j = 0;
	len = 0;
	in_quote = 0;
	while (len++ < siz)
	{
		if (s[*x] == '\'' && in_quote == 0)
			in_quote = 1;
		else if (s[*x] == '\'' && in_quote == 1)
			in_quote = 0;
		else
			word[j++] = s[*x];
		(*x)++;
	}
	word[j] = '\0';
	return (word);
}

char	**ft_split_pipex(char const *s, char c)
{
	char	**tab;
	int		i;
	int		x;
	int		nb_words;

	nb_words = count_words(s, c);
	tab = malloc(sizeof(char *) * (nb_words + 1));
	if (!tab)
		return (NULL);
	i = 0;
	x = 0;
	while (i < nb_words)
	{
		tab[i] = make_word(s, c, &x);
		if (!tab[i])
			return (ft_free_tab(tab, i), NULL);
		i++;
	}
	tab[i] = NULL;
	return (tab);
}
// #include <stdio.h>

// int	main(void)
// {
// 	int	i;
// 	char	**tab = ft_split_pipex("awk '{print $1}'", ' ');

// 	i = 0;
// 	while (tab[i])
// 	{
// 		printf("%d : %s\n", i, tab[i]);
// 		i++;
// 	}
// }