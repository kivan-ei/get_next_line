/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   get_next_line.c                                    :+:    :+:            */
/*                                                     +:+                    */
/*   By: kivan-ei <kivan-ei@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/30 15:49:24 by kivan-ei      #+#    #+#                 */
/*   Updated: 2026/11/02 15:41:35 by kivan-ei      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

void *ft_strloop(char *readstr, int i)
{
	int j;	
	char *str;
	
	str = malloc(BUFFER_SIZE * sizeof(char));
	while (readstr[i] != '\n')
	{
		str[j] = readstr[i];
		j++;
		i++;
	}
	return (str);
	return (NULL);
}

char *get_next_line(int fd)
{
	static char readstr[BUFFER_SIZE];
	static int i;

	i = 0;
	if (!fd)
		return (NULL);
	read(fd, readstr, BUFFER_SIZE);
	
}


int main(void)
{
	
}