/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: wahabibi <wahabibi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 14:01:49 by wahabibi          #+#    #+#             */
/*   Updated: 2026/12/11 23:36:32 by wahabibi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <fcntl.h>
#include <stdio.h>
#include "get_next_line.h"

int	main(void)
{
	int		fd;
	char	*line;

	// int fd1 = open("test.txt",O_CREAT | O_RDWR , 0777);
	// printf("%d\n", fd1);
	// int	x = write(fd1, "walid habibi\n", 13);
	// printf("x = %d\n", x);
	int	fd1 = open("./files/file2.txt", O_RDONLY);

	line = get_next_line(fd1);
	printf("%s\n", line);
	free(line);
	close(fd);
	fd1 = open("./files/file2.txt", O_RDONLY);
	line = get_next_line(fd1);
	printf("%s\n", line);
	free(line);

	line = get_next_line(fd1);
	printf("%s\n", line);
	free(line);

	close(fd);
	return (0);
}
