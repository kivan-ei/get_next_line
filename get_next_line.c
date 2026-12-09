/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   get_next_line.c                                    :+:    :+:            */
/*                                                     +:+                    */
/*   By: kian <kian@student.42.fr>                    +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/30 15:49:24 by kivan-ei      #+#    #+#                 */
/*   Updated: 2026/12/09 13:24:30 by kivan-ei      ########   odam.nl         */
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

#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include "get_next_line.h"

static void	print_visible(char *s)
{
	int	i;

	i = 0;
	while (s[i])
	{
		if (s[i] == '\n')
			printf("\\n");
		else
			putchar(s[i]);
		i++;
	}
}

int	main(int argc, char **argv)
{
	int		fd;
	int		n;
	char	*line;

	fd = 0;
	if (argc > 1)
		fd = open(argv[1], O_RDONLY);
	n = 1;
	line = get_next_line(fd);
	while (line)
	{
		printf("[%d] \"", n++);
		print_visible(line);
		printf("\"\n");
		free(line);
		line = get_next_line(fd);
	}
	printf("[%d] NULL\n", n);
	return (0);
}