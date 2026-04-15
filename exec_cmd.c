/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   exec_cmd.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arouland <arouland@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 20:47:19 by arouland          #+#    #+#             */
/*   Updated: 2026/01/23 00:00:15 by arouland         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

char	**make_path(char **envp)
{
	char	*path;
	char	**paths_tab;
	int		i;

	i = 0;
	path = NULL;
	while (envp && envp[i])
	{
		if (ft_strncmp(envp[i], "PATH=", 5) == 0)
			path = envp[i] + 5;
		i++;
	}
	if (!path)
		return (NULL);
	paths_tab = ft_split_pipex(path, ':');
	return (paths_tab);
}

char	*make_cmd(char *path, char *cmd)
{
	char	*cmd_res;
	char	*slash_path;

	if (!path || !cmd)
		return (NULL);
	slash_path = ft_strjoin(path, "/");
	if (!slash_path)
		return (NULL);
	cmd_res = ft_strjoin(slash_path, cmd);
	free(slash_path);
	return (cmd_res);
}

char	*valid_cmd(char *cmd, char **envp)
{
	int		i;
	char	*cmd_res;
	char	**paths_tab;

	if (!cmd)
		return (NULL);
	paths_tab = make_path(envp);
	if (!paths_tab)
		return (NULL);
	i = 0;
	while (paths_tab[i])
	{
		cmd_res = make_cmd(paths_tab[i], cmd);
		if (cmd_res && access(cmd_res, X_OK) == 0)
		{
			free_tab(paths_tab);
			return (cmd_res);
		}
		free(cmd_res);
		i++;
	}
	free_tab(paths_tab);
	return (NULL);
}

void	exec_cmd(char *cmd, char **envp)
{
	char	*cmd_res;
	char	**args;
	int		save_errno;

	args = ft_split_pipex(cmd, ' ');
	if (!args || !args[0])
		cmd_not_found(cmd, args);
	if (ft_strchr(args[0], '/'))
		cmd_res = ft_strdup(args[0]);
	else
		cmd_res = valid_cmd(args[0], envp);
	if (!cmd_res)
		cmd_not_found(args[0], args);
	execve(cmd_res, args, envp);
	save_errno = errno;
	perror(args[0]);
	free(cmd_res);
	free_tab(args);
	if (save_errno == EACCES)
		exit(126);
	exit(127);
}
