#include "get_next_line.h"

size_t  gnl_strlen(char *str)
{
    size_t  i;

    if (!str)
        return (0);
    i = 0;
    while (str[i])
        i++;
    return (i);
}

char *check_new_line(char *str)
{
    int i;

    i = 0;
    while (str[i] != '\n')
    {
        if (str[i] == '\0')
            return (NULL);
        i++;
    }
    return (&str[i]);
}


char    *gnl_join(char *store, char *buf)
{
    size_t  len_t;
    int i;
    int j;
    char    *str;

    len_t = gnl_strlen(store) + gnl_strlen(buf);
    str = malloc(len_t + 1);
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
        str[j + i] = buf[j];
    return (str);
}

void    gnl_substr_loop(char *store, char *str, unsigned int start, size_t len)
{
    int     i;

    i = 0;
    while (i < len)
    {
        str[i] = store[start];
        i++;
        start++;
    }
    str[i] = '\0';
}


char *gnl_substr(char *store, unsigned int start, size_t len)
{
    size_t  len_s;
    char *new_s;

    if (!store)
        return (NULL);
    len_s = gnl_strlen(store);
    if (start >= len_s || len == 0)
    {
        new_s = malloc(1);
        if (!new_s)
            return (NULL);
        new_s[0] = '\0';
        return (new_s);
    }
    if (len_s - start < len)
        len = len_s - start;
    new_s = malloc(len + 1);
    if (!new_s)
        return (NULL);
    gnl_substr_loop(store , new_s , start, len);
    return (new_s);
}