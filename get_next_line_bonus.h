/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.h                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wahabibi <wahabibi@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 22:52:27 by wahabibi          #+#    #+#             */
/*   Updated: 2026/12/11 00:01:30 by wahabibi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_BONUS_H
# define GET_NEXT_LINE_BONUS_H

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
