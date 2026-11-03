/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   get_next_line.c                                    :+:    :+:            */
/*                                                     +:+                    */
/*   By: kian <kian@student.42.fr>                    +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/30 15:49:24 by kivan-ei      #+#    #+#                 */
/*   Updated: 2026/11/03 14:41:15 by kian          ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

void *ft_realloc(char *str, int size)
{
	char *ptr;
	int i;

	i = 0;
	ptr = malloc(size * sizeof(char));
	while (str[i])
	{
		ptr[i] = str[i];
		i++;
	}
	return (ptr);
}
int ft_read(int fd, int size, int *i, char *buffer)
{
	if (*i == size)
	{
		size = read(fd, buffer, BUFFER_SIZE);
		if (size == 0)
			return (0);
		if (size == -1)
			return (ft_free(), 0); //free de gemallocte string die gemaakt word in andere functie
	}
	return (size);
}
char *get_next_line(int fd)
{
	static char buffer[BUFFER_SIZE];
	static int i;
	static int size;
	char *str;
	
	size = ft_read(fd, size, &i, buffer);
	str = ft_memcpy(buffer, &i, fd, size);
	return (str);
}
char *ft_memcpy(char *buffer, int *i, int fd, int size)
{
	int j;
	char *str;

	j = 0;
	str = malloc(BUFFER_SIZE * sizeof(char));
	while (buffer[*i] != '\n')
	{
		if (*i == size)
		{
			size = ft_read(fd, size, i, buffer);
			*i = 0;
		}
		str[j++] = buffer[*i++];
	}
	return (str);
}
int main(void)
{
	
}