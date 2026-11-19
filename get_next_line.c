/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   get_next_line.c                                    :+:    :+:            */
/*                                                     +:+                    */
/*   By: kian <kian@student.42.fr>                    +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/30 15:49:24 by kivan-ei      #+#    #+#                 */
/*   Updated: 2026/11/19 15:30:39 by kivan-ei      ########   odam.nl         */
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

// int main(void)
// {
// 	int		fd;
// 	// char	*line;
// 	// fd = open("test.txt", O_RDONLY);
// 	// printf("<%s>\n", get_next_line(fd));
// 	// printf("<%s>\n", get_next_line(fd));

// 	// fail_read = 1;
// 	// printf("<%s>\n", get_next_line(fd));
// 	// fail_read = 0;
// 	// close(fd);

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