/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wahabibi <wahabibi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 11:28:37 by wahabibi          #+#    #+#             */
/*   Updated: 2026/11/30 14:20:31 by wahabibi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE
# define GET_NEXT_LINE

# include <unistd.h>
# include <stdlib.h>

#ifndef BUFFER_SIZE
# define BUFFER_SIZE 2123456
#endif

char	*get_next_line(int fd);
char    *gnl_check_new_line(char *str);
char    *gnl_join(char *store, char *buf);
size_t  gnl_strlen(char *str);
char    *gnl_substr(char *s, unsigned int start, size_t len);

#endif
