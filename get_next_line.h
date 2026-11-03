/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   get_next_line.h                                    :+:    :+:            */
/*                                                     +:+                    */
/*   By: kian <kian@student.42.fr>                    +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/11/02 11:12:06 by kivan-ei      #+#    #+#                 */
/*   Updated: 2026/11/03 14:39:03 by kian          ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H
#ifndef BUFFER_SIZE
# define BUFFER_SIZE 10
#endif

#include <stdlib.h>
#include <unistd.h>

char *get_next_line(int fd);
char *ft_memcpy(char *buffer, int *i, int fd, int size)
void *ft_realloc(char *str, int size);
int ft_read(int fd, int size, int *i, char *buffer);

#endif