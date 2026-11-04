/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   get_next_line.c                                    :+:    :+:            */
/*                                                     +:+                    */
/*   By: kian <kian@student.42.fr>                    +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/30 15:49:24 by kivan-ei      #+#    #+#                 */
/*   Updated: 2026/11/04 15:49:02 by kian          ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char *ft_realloc(char *str, int size, int j)
{
	char *ptr;
	int i;

	i = 0;
	ptr = malloc((size + 1) * sizeof(char));
	while (i < j)
	{
		ptr[i] = str[i];
		i++;
	}
	free(str);
	return (ptr);
}

char *get_next_line(int fd)
{
	static char buffer[BUFFER_SIZE];
	static int i;
	static int size;
	char *str;
	
	if (fd < 0)
		return (NULL);
	if (i == size)
	{
		size = read(fd, buffer, BUFFER_SIZE);
		i = 0;
	}
	if (size == 0)
		return (NULL);
	if (size == -1)
		return (NULL);
	str = ft_readcpy(buffer, &i, fd, &size);
	return (str);
}

char *ft_readcpy(char *buffer, int *i, int fd, int *size)
{
	int j;
	char *str;

	j = 0;
	str = malloc((BUFFER_SIZE + 1) * sizeof(char));
	while (buffer[*i] != '\n' && *size != 0)
	{
		if (*i == *size)
		{
			*size = read(fd, buffer, BUFFER_SIZE);
			if (*size == -1)
			{
				free(str);
				return (NULL);
			}
			str = ft_realloc(str, (j + *size), j);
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

int main(void)
{
	int		fd;
	char	*line;

	fd = open("test.txt", O_CREAT | O_TRUNC | O_RDWR, 0644);
	if (fd < 0)
		return (1);
	write(fd, "abcdefghijklmnopqrstuvwxyz", 26);
	close(fd);
	fd = open("test.txt", O_RDONLY);
	while ((line = get_next_line(fd)) != NULL)
	{
		printf("[%s]", line);
		free(line);
	}
	if (line == NULL)
		printf("\nNULL\n");
	close(fd);
	return (0);
}