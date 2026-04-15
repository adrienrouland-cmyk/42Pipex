/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex_bonus.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arouland <arouland@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 19:19:45 by arouland          #+#    #+#             */
/*   Updated: 2026/01/23 11:16:27 by arouland         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

void	child_process(char *infile, char *cmd, char **envp, int fdout)
{
	int	pid;
	int	pipefd[2];

	if (pipe(pipefd) == -1)
		exit(1);
	pid = fork();
	if (pid == -1)
	{
		close_both_pipes(pipefd);
		exit(1);
	}
	if (pid == 0)
	{
		if (fdout != -1)
			close(fdout);
		child_dup(pipefd, infile);
		exec_cmd(cmd, envp);
		exit(127);
	}
	close(pipefd[1]);
	if (dup2(pipefd[0], STDIN_FILENO) == -1)
		exit(1);
	close(pipefd[0]);
}

void	here_doc_process(char *limiter)
{
	int	pipefd[2];
	int	pid;

	if (pipe(pipefd) == -1)
		exit(1);
	pid = fork();
	if (pid == -1)
		exit(1);
	if (pid == 0)
	{
		rdwr_here_doc(pipefd, limiter);
		exit(0);
	}
	close(pipefd[1]);
	if (dup2(pipefd[0], STDIN_FILENO) == -1)
		exit(1);
	close(pipefd[0]);
	waitpid(pid, NULL, 0);
}

int	begin_pipex(int argc, char *argv[], int *fdout)
{
	if (argc < 5)
		exit(1);
	if (ft_strncmp(argv[1], "here_doc", 8) == 0 && ft_strlen(argv[1]) == 8)
	{
		if (argc < 6)
			exit(1);
		*fdout = open(argv[argc - 1], O_WRONLY | O_CREAT | O_APPEND, 0644);
		here_doc_process(argv[2]);
		if (*fdout == -1)
			perror(argv[argc - 1]);
		return (3);
	}
	*fdout = open(argv[argc - 1], O_WRONLY | O_CREAT | O_TRUNC, 0644);
	if (*fdout == -1)
		perror(argv[argc - 1]);
	return (2);
}

int	end_pipex(int argc, char *argv[], char **envp, int fdout)
{
	int	pid;

	pid = fork();
	if (pid == 0)
	{
		if (fdout == -1)
			exit(1);
		if (dup2(fdout, STDOUT_FILENO) == -1)
		{
			close(fdout);
			exit(1);
		}
		exec_cmd(argv[argc - 2], envp);
		exit(127);
	}
	return (pid);
}

int	main(int argc, char *argv[], char **envp)
{
	int	i;
	int	fdout;
	int	pid;
	int	status;

	i = begin_pipex(argc, argv, &fdout);
	while (i < argc - 2)
	{
		if (i == 2)
			child_process(argv[1], argv[i], envp, fdout);
		else
			child_process(NULL, argv[i], envp, fdout);
		i++;
	}
	pid = end_pipex(argc, argv, envp, fdout);
	close(STDIN_FILENO);
	if (fdout != -1)
		close(fdout);
	waitpid(pid, &status, 0);
	while (wait(NULL) != -1)
		;
	if (WIFEXITED(status) == 1)
		return (WEXITSTATUS(status));
	return (1);
}
