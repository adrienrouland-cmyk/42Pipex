/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pipex.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arouland <arouland@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/20 10:27:19 by arouland          #+#    #+#             */
/*   Updated: 2026/01/23 11:12:01 by arouland         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PIPEX_H
# define PIPEX_H

# include "libft/libft.h"
# include <errno.h>
# include <fcntl.h>
# include <stdio.h>
# include <stdlib.h>
# include <sys/wait.h>
# include <unistd.h>

void	exec_cmd(char *cmd, char **envp);
char	**ft_split_pipex(char const *s, char c);
void	free_tab(char **tab);
char	*get_next_line(int fd);
void	rdwr_here_doc(int pipefd[2], char *limiter);
void	child_dup(int pipefd[2], char *infile);
void	cmd_not_found(char *cmd, char **args);
void	ft_dup(int fd_dup, int fd_close, int std_target);
int		wait_children(int last_pid);
void	close_both_pipes(int pipefd[2]);
void	close_both_pipes_exit(int pipefd[2]);

#endif