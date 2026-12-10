/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wahabibi <wahabibi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 13:54:46 by wahabibi          #+#    #+#             */
/*   Updated: 2026/12/06 17:43:51 by wahabibi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# include <unistd.h>
# include <stdlib.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 1
# endif

char	*get_next_line(int fd);
char	*gnl_check_new_line(char *str);
char	*gnl_join(char *store, char *buf);
size_t	gnl_strlen(char *str);
char	*gnl_substr(char *s, size_t start, size_t len);
int		gnl_read(int fd, char **store, char *buf);
char	*gnl_get_line(char **store);
char	*gnl_last_line(char **store);
#endif
