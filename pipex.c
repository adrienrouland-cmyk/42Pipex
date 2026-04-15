/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arouland <arouland@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 20:21:29 by arouland          #+#    #+#             */
/*   Updated: 2026/01/23 11:14:54 by arouland         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

int	wait_children(int last_pid)
{
	int	wpid;
	int	status;
	int	exit_code;

	exit_code = 0;
	wpid = wait(&status);
	while (wpid > 0)
	{
		if (wpid == last_pid && WIFEXITED(status))
			exit_code = WEXITSTATUS(status);
		wpid = wait(&status);
	}
	return (exit_code);
}

void	in_process(int *pipefd, char *infile, char *cmd, char **envp)
{
	int	fdin;

	fdin = open(infile, O_RDONLY);
	if (fdin == -1)
	{
		perror(infile);
		close_both_pipes_exit(pipefd);
	}
	if (dup2(fdin, STDIN_FILENO) == -1)
	{
		close(fdin);
		close_both_pipes_exit(pipefd);
	}
	close(fdin);
	if (dup2(pipefd[1], STDOUT_FILENO) == -1)
		close_both_pipes_exit(pipefd);
	close_both_pipes(pipefd);
	exec_cmd(cmd, envp);
	exit(127);
}

void	out_process(int *pipefd, char *outfile, char *cmd, char **envp)
{
	int	fdout;

	fdout = open(outfile, O_WRONLY | O_CREAT | O_TRUNC, 0644);
	if (fdout == -1)
	{
		perror(outfile);
		close_both_pipes_exit(pipefd);
	}
	if (dup2(pipefd[0], STDIN_FILENO) == -1)
	{
		close(fdout);
		close_both_pipes_exit(pipefd);
	}
	close(pipefd[0]);
	ft_dup(fdout, pipefd[1], STDOUT_FILENO);
	close(fdout);
	close(pipefd[1]);
	exec_cmd(cmd, envp);
	exit(127);
}

int	main(int argc, char *argv[], char **envp)
{
	int	pid1;
	int	pid2;
	int	pipefd[2];

	if (argc != 5 || pipe(pipefd) == -1)
		return (1);
	pid1 = fork();
	if (pid1 == -1)
		return (close_both_pipes(pipefd), 1);
	if (pid1 == 0)
		in_process(pipefd, argv[1], argv[2], envp);
	pid2 = fork();
	if (pid2 == -1)
		return (close_both_pipes(pipefd), 1);
	if (pid2 == 0)
		out_process(pipefd, argv[4], argv[3], envp);
	close_both_pipes(pipefd);
	return (wait_children(pid2));
}
