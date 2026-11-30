/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wahabibi <wahabibi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 10:59:59 by wahabibi          #+#    #+#             */
/*   Updated: 2026/11/30 14:15:28 by wahabibi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <unistd.h>
#include <stdio.h>
// #include <stdlib.h>
// # define BUFFER_SIZE 42

#include "get_next_line.h"

char	*get_next_line(int fd)
{
	static char	*store;
	char	*new_store;
	char	*buf;
	char	*rest;
	char	*line;
	char	*new_line;
	size_t	len;
	int	n;

	buf = malloc(BUFFER_SIZE + 1);
	if (!buf)
		return (NULL);
	while (!store || !gnl_check_new_line(store))
	{
		n = read(fd, buf, BUFFER_SIZE);
		if (n <= 0)
			break ;
		buf[n] = '\0';
		new_store = gnl_join(store, buf);
		if (!new_store)
		{
			free(buf);
			return (NULL);
		}
		free(store);
		store = new_store;
	}
	free(buf);
	if (!store)
		return (NULL);
	rest = gnl_check_new_line(store);
	if (!rest)
	{
		if (!store || !store[0])
			return (NULL);
		line = gnl_substr(store, 0, gnl_strlen(store));
		free(store);
		store = NULL;
		return (line);
	}
	len = rest - store + 1;
	line = gnl_substr(store, 0, rest - store + 1);
	new_line = gnl_substr(store, len, gnl_strlen(store) - len);
	free(store);
	if (new_line && new_line[0] == '\0')
	{
		free(new_line);
		store = NULL;
	}
	else
		store = new_line;
	return (line);
}
