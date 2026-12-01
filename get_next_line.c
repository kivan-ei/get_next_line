/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   get_next_line.c                                    :+:    :+:            */
/*                                                     +:+                    */
/*   By: kian <kian@student.42.fr>                    +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/30 15:49:24 by kivan-ei      #+#    #+#                 */
/*   Updated: 2026/12/01 13:04:58 by kivan-ei      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include <stddef.h>
#include <fcntl.h>

char	*get_next_line(int fd)
{
	static char	buffer[BUFFER_SIZE + 1];
	static int	i;
	static int	size;
	char		*str;

	// printf("GNL: fd=%d i=%d size=%d\n", fd, i, size);
	if (fd < 0)
		return (NULL);
	if (i == size)
	{
		size = read(fd, buffer, BUFFER_SIZE);
		i = 0;
	}
	if (size <= 0)
	{
		i = 0;
		size = 0;
		return (NULL);
	}
	str = ft_readcpy(buffer, &i, fd, &size);
	return (str);
}

// #include <fcntl.h>
// #include <stdio.h>
// #include <stdlib.h>

// int	main(void)
// {
// 	int		fd;
// 	char	*line;

// 	fd = open("test.txt", O_RDONLY);
// 	if (fd < 0)
// 		return (perror("open"), 1);

// 	while ((line = get_next_line(fd)))
// 	{
// 		printf("[%s]\n", line);
// 		free(line);
// 	}
// 	printf("[%s]\n", line);
// 	free(line);

	// printf("Eerste call:\n");
	// line = get_next_line(fd);
	// if (line)
	// {
	// 	printf("Resultaat: [%s]\n", line);
	// 	free(line);
	// }
	// else
	// 	printf("NULL\n");

	// printf("Tweede call:\n");
	// line = get_next_line(fd);
	// if (line)
	// {
	// 	printf("Resultaat: [%s]\n", line);
	// 	free(line);
	// }
	// else
	// 	printf("NULL\n");

// 	close(fd);
// 	return (0);
// }