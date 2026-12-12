/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wahabibi <wahabibi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 22:55:20 by wahabibi          #+#    #+#             */
/*   Updated: 2026/12/11 23:02:11 by wahabibi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

char	*gnl_last_line(char **store)
{
	char	*line;

	if (!*store)
		return (NULL);
	if (!(*store[0]))
	{
		free(*store);
		*store = NULL;
		return (NULL);
	}
	line = gnl_substr(*store, 0, gnl_strlen(*store));
	if (!line)
		return (NULL);
	free(*store);
	*store = NULL;
	return (line);
}

char	*gnl_get_line(char **store)
{
	char	*rest;
	char	*line;
	char	*new_line;
	size_t	len;

	if (!store)
		return (NULL);
	rest = gnl_check_new_line(*store);
	if (!rest)
		return (gnl_last_line(store));
	len = rest - *store + 1;
	line = gnl_substr(*store, 0, len);
	if (!line)
		return (NULL);
	new_line = gnl_substr(*store, len, gnl_strlen(*store) - len);
	free(*store);
	if (!new_line)
		*store = NULL;
	else
		*store = new_line;
	return (line);
}

int	gnl_read(int fd, char **store, char *buf)
{
	int		n;
	char	*new_store;

	n = read(fd, buf, BUFFER_SIZE);
	if (n <= 0)
		return (n);
	buf[n] = '\0';
	new_store = gnl_join(*store, buf);
	if (!new_store)
		return (-2);
	free(*store);
	*store = new_store;
	return (n);
}

char	*get_next_line(int fd)
{
	int			n;
	static char	*store[1024];
	char		*buf;

	if (BUFFER_SIZE <= 0 || (fd < 0 || fd >= 1024))
		return (0);
	buf = malloc((size_t)BUFFER_SIZE + 1);
	if (!buf)
		return (NULL);
	while (!store[fd] || !gnl_check_new_line(store[fd]))
	{
		n = gnl_read(fd, &store[fd], buf);
		if (n == 0)
			break ;
		if (n == -1 || n == -2)
		{
			free(buf);
			free(store[fd]);
			store[fd] = NULL;
			return (NULL);
		}
	}
	free(buf);
	return (gnl_get_line(&store[fd]));
}
