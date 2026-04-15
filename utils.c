/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arouland <arouland@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 20:22:04 by arouland          #+#    #+#             */
/*   Updated: 2026/01/23 11:15:10 by arouland         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

void	ft_dup(int fd_dup, int fd_close, int std_target)
{
	if (dup2(fd_dup, std_target) == -1)
	{
		close(fd_dup);
		close(fd_close);
		exit(1);
	}		
}

void	close_both_pipes(int pipefd[2])
{
	close(pipefd[1]);
	close(pipefd[0]);
}

void	close_both_pipes_exit(int pipefd[2])
{
	close(pipefd[1]);
	close(pipefd[0]);
	exit(1);
}

void	free_tab(char **tab)
{
	int	i;

	if (!tab)
		return ;
	i = 0;
	while (tab[i])
	{
		free(tab[i]);
		i++;
	}
	free(tab);
}

void	cmd_not_found(char *cmd, char **args)
{
	ft_putstr_fd(cmd, 2);
	ft_putstr_fd(": command not found\n", 2);
	free_tab(args);
	exit(127);
}
