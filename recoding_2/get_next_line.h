#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# ifndef BUFFER_SIZE
#   define BUFFER_SIZE 42
#endif

# include <stdlib.h>
# include <unistd.h>

char *get_next_line(int fd);
char *check_new_line(char *str);
char *gnl_join(char *store, char *buf);
size_t gnl_strlen(char *str);
char *gnl_substr(char *store, unsigned int start, size_t len);


#endif