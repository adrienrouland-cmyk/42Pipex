/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_bonus.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arouland <arouland@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 21:50:00 by arouland          #+#    #+#             */
/*   Updated: 2026/01/23 11:04:17 by arouland         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "pipex.h"

void	child_dup(int pipefd[2], char *infile)
{
	int	fdin;

	if (infile)
	{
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
	}
	close(pipefd[0]);
	if (dup2(pipefd[1], STDOUT_FILENO) == -1)
	{
		close(pipefd[1]);
		exit(1);
	}
	close(pipefd[1]);
}

void	rdwr_here_doc(int pipefd[2], char *limiter)
{
	char	*line;

	close(pipefd[0]);
	while (1)
	{
		line = get_next_line(STDIN_FILENO);
		if (!line)
			break ;
		if (ft_strncmp(line, limiter, ft_strlen(limiter)) == 0
			&& ft_strlen(line) - 1 == ft_strlen(limiter))
		{
			free(line);
			break ;
		}
		write(pipefd[1], line, ft_strlen(line));
		free(line);
	}
	close(pipefd[1]);
}

char	*make_line_rest(char *temp, int mode)
{
	int	i;

	i = 0;
	while (temp[i] && temp[i] != '\n')
		i++;
	if (temp[i] == '\n')
		i++;
	if (mode == 0)
		return (ft_substr(temp, 0, i));
	else if (mode == 1)
	{
		if (!temp[i])
			return (NULL);
		return (ft_substr(temp, i, ft_strlen(temp) - i));
	}
	return (NULL);
}

char	*accumulate(int fd, char *temp, char *buffer)
{
	char	*res;
	int		nb_read;

	if (!temp)
		temp = ft_strdup("");
	nb_read = 1;
	while (!ft_strchr(temp, '\n'))
	{
		nb_read = read(fd, buffer, 1);
		if (nb_read == -1)
			return (free(temp), temp = NULL, NULL);
		if (nb_read == 0)
			break ;
		buffer[nb_read] = '\0';
		res = ft_strjoin(temp, buffer);
		free(temp);
		temp = res;
	}
	return (temp);
}

char	*get_next_line(int fd)
{
	static char	*temp;
	char		*buffer;
	char		*line;
	char		*rest;

	if (fd < 0)
		return (free(temp), temp = NULL, NULL);
	buffer = (char *)malloc(2);
	if (!buffer)
		return (NULL);
	temp = accumulate(fd, temp, buffer);
	free(buffer);
	if (!temp || temp[0] == '\0')
		return (free(temp), temp = NULL, NULL);
	line = make_line_rest(temp, 0);
	rest = make_line_rest(temp, 1);
	free(temp);
	temp = rest;
	return (line);
}
