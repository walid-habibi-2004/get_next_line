#include <stdio.h>
#include "get_next_line.h"
#include <fcntl.h>

int     main(void)
{
    int     fd;

    fd = open("file.txt", O_RDONLY);
    char    *line;

    line = get_next_line(fd);
    printf("line = %s\n", line);
    free(line);

    line = get_next_line(fd);
    printf("line = %s\n", line);
    free(line);

    line = get_next_line(fd);
    printf("line = %s\n", line);
    free(line);

    line = get_next_line(fd);
    printf("line = %s\n", line);
    free(line);

    close(fd);
    return (0);
}