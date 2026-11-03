/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   get_next_line.h                                    :+:    :+:            */
/*                                                     +:+                    */
/*   By: kian <kian@student.42.fr>                    +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/11/02 11:12:06 by kivan-ei      #+#    #+#                 */
/*   Updated: 2026/11/03 13:12:06 by kian          ########   odam.nl         */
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
void *ft_strloop(char *readstr, int i);
void *ft_realloc(char *str, int size);

#endif