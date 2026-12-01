/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wahabibi <wahabibi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 10:58:44 by wahabibi          #+#    #+#             */
/*   Updated: 2026/12/01 13:00:43 by wahabibi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// #include <stdlib.h>
#include "get_next_line.h"

size_t	gnl_strlen(char *str)
{
	size_t	i;

	if (!str)
		return (0);
	i = 0;
	while (str[i])
		i++;
	return (i);
}

void	gnl_substr_loop(char *str, char *s, size_t start, size_t len)
{
	size_t	i;

	i = 0;
	while (i < len)
	{
		str[i] = s[start + i];
		i++;
	}
	str[i] = '\0';
}

char	*gnl_substr(char *s, size_t start, size_t len)
{
	size_t	len_s;
	char	*str;

	if (!s)
		return (NULL);
	len_s = gnl_strlen(s);
	if (start >= len_s || len == 0)
	{
		str = malloc(1 * sizeof(char));
		if (!str)
			return (NULL);
		str[0] = '\0';
		return (str);
	}
	if (len_s - start < len)
		len = len_s - start;
	str = malloc((len + 1) * sizeof(char));
	if (!str)
		return (NULL);
	gnl_substr_loop(str, s, start, len);
	return (str);
}

char	*gnl_check_new_line(char *store)
{
	int	i;

	if (!store)
		return (NULL);
	i = 0;
	while (store[i] != '\n')
	{
		if (store[i] == '\0')
			return (NULL);
		i++;
	}
	return (&store[i]);
}

char	*gnl_join(char *store, char *buf)
{
	int			i;
	int			j;
	size_t		len_t;
	char		*str;

	len_t = gnl_strlen(store) + gnl_strlen(buf);
	str = malloc((len_t + 1) * sizeof(char));
	if (!str)
		return (NULL);
	i = 0;
	while (store && store[i])
	{
		str[i] = store[i];
		i++;
	}
	j = -1;
	while (buf[++j])
		str[i + j] = buf[j];
	str[i + j] = '\0';
	return (str);
}
