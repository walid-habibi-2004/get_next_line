#include "get_next_line_bonus.h"
#include <stdio.h>
#include <fcntl.h>

int main(void)
{
	int fd1;
	int fd2;
	int fd3;
	char *line;

	fd1 = open("./files/file1.txt", O_RDONLY);
	fd2 = open("./files/file2.txt", O_RDONLY);
	fd3 = open("./files/file3.txt", O_RDONLY);

	printf("\n\nfrom fd 1\n\n");
	while ((line = get_next_line_bonus(fd1)))
	{
		printf("%s", line);
		free(line);
	}
	printf("\n\nfrom fd 2\n\n");
	while ((line = get_next_line_bonus(fd2)))
	{
		printf("%s", line);
		free(line);
	}
	printf("\n\nfrom fd 3\n\n");
	while ((line = get_next_line_bonus(fd3)))
	{
		printf("%s", line);
		free(line);
	}

	close(fd1);
	close(fd2);
	close(fd3);
	return (0);
}
