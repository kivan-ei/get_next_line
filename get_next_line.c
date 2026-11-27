/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   get_next_line.c                                    :+:    :+:            */
/*                                                     +:+                    */
/*   By: kian <kian@student.42.fr>                    +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/30 15:49:24 by kivan-ei      #+#    #+#                 */
/*   Updated: 2026/11/27 15:45:12 by kivan-ei      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include <stddef.h>

char	*get_next_line(int fd)
{
	static char	buffer[BUFFER_SIZE + 1];
	static int	i;
	static int	size;
	char		*str;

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
	{
		i = 0;
		size = 0;
		return (NULL);
	}
	str = ft_readcpy(buffer, &i, fd, &size);
	return (str);
}

int main(void)
{
	int		fd;
	
	fd = open("test.txt", O_RDONLY);
	while (get_next_line(fd) != NULL)
	{
		printf("[%s]", get_next_line(fd));
		free(get_next_line(fd));
	}
	if (get_next_line(fd) == NULL)
		printf("\nNULL\n");
	close(fd);
	return (0);
}