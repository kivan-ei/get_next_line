/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   get_next_line.c                                    :+:    :+:            */
/*                                                     +:+                    */
/*   By: kian <kian@student.42.fr>                    +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/30 15:49:24 by kivan-ei      #+#    #+#                 */
/*   Updated: 2026/11/09 18:06:21 by kivan-ei      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include <stddef.h>
#include <stdio.h>

int fail_read = 0;

ssize_t	mock_read(int fd, void *buf, size_t nbytes)
{
	if (fail_read)
		return (-1);
	return (read(fd, buf, nbytes));
}

void *ft_realloc(char *str, int new_size, int old_size)
{
	char *ptr;
	int i;

	i = 0;
	ptr = malloc((new_size + 1) * sizeof(char));
	if (!ptr)
		return (NULL);
	while (i < old_size)
	{
		ptr[i] = str[i];
		i++;
	}
	free(str);
	return (ptr);
}

char *get_next_line(int fd)
{
	static char buffer[BUFFER_SIZE + 1];
	static int i;
	static int size;
	char *str;
	
	if (fd < 0)
		return (NULL);
	if (i == size)
	{
		size = mock_read(fd, buffer, BUFFER_SIZE);
		i = 0;
	}
	if (size == 0)
		return (NULL);
	if (size == -1)
	{
		i = 0;
		size = 0;		
		return (NULL);
	}
	str = ft_readcpy(buffer, &i, fd, &size);
	return (str);
}

char *ft_readcpy(char *buffer, int *i, int fd, int *size)
{
	int j;
	char *str;

	j = 0;
	str = malloc((BUFFER_SIZE + 1) * sizeof(char));
	while (buffer[*i] != '\n' && *size > 0)
	{
		if (*i == *size)
		{
			*size = mock_read(fd, buffer, BUFFER_SIZE);
			if (*size == -1)
			{
				*size = 0;
				*i = 0;
				return (free(str), NULL);
			}
			str = ft_realloc(str, (j + *size), j);
			if (!str)
				return (NULL);
			*i = 0;
			continue ;
		}
		str[j++] = buffer[(*i)++];
	}
	if (*i != *size)
		str[j++] = buffer[(*i)++];
	str[j] = '\0';
	return (str);
}

// int main(void)
// {
// 	int		fd;
// 	char	*line;

// 	fd = open("test.txt", O_RDONLY);
// 	printf("<%s>\n", get_next_line(fd));
// 	printf("<%s>\n", get_next_line(fd));
	
// 	fail_read = 1;
// 	printf("<%s>\n", get_next_line(fd));
// 	fail_read = 0;
// 	close(fd);
	
// 	fd = open("test.txt", O_RDONLY);
// 	printf("<%s>\n", get_next_line(fd));
// 	printf("<%s>\n", get_next_line(fd));
// 	printf("<%s>\n", get_next_line(fd));
// 	printf("<%s>\n", get_next_line(fd));
// 	printf("<%s>\n", get_next_line(fd));
// 	// while ((line = get_next_line(fd)) != NULL)
// 	// {
// 	// 	printf("[%s]", line);
// 	// 	free(line);
// 	// }
// 	// if (line == NULL)
// 	// 	printf("\nNULL\n");
// 	close(fd);
// 	return (0);
// }