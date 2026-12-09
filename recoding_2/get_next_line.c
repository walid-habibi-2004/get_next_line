#include "get_next_line.h"
#include <stdio.h>

char    *gnl_get_line(char **store)
{
    char    *rest;
    char    *line;
    char    *new_line;
    int     len;

    if (!*store)
        return (NULL);
    new_line = check_new_line(*store);
    if (!new_line)
        return (NULL);
    len = new_line - *store + 1;
    line = gnl_substr(*store, 0, len);
    if (!line)
        return (NULL);
    rest = gnl_substr(*store, len, gnl_strlen(*store) - len);
    free(*store);
    if (!rest)
        *store = NULL;
    else
        *store = rest;
    return (line);
    
}

int     gnl_read(int fd, char **store, char *buf)
{
    int n;
    char *new_store;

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


char    *get_next_line(int fd)
{
    static char *store;
    char *new_line;
    char *line;
    char *rest;
    int len;
    int n;
    char    *buf;

    if (BUFFER_SIZE == 0)
        return (NULL);
    buf = malloc(BUFFER_SIZE + 1);
    if (!buf)
        return (NULL);
    while (!store || !check_new_line(store))
    {
        n = gnl_read(fd, &store, buf);
        if (n == 0)
            break ;
        if (n == -1 || n == -2)
        {
            free(buf);
            free(store);
            store = NULL;
            return (NULL);
        }
    }
    free(buf);
    return(gnl_get_line(&store));
    // new_line = check_new_line(store);
    // len = new_line - store + 1;
    // line = gnl_substr(store, 0, len);
    // rest = gnl_substr(store, len, gnl_strlen(store) - len);
    // free(store);
    // store = rest;
    // return (line);
}