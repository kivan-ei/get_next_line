/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   get_next_line.c                                    :+:    :+:            */
/*                                                     +:+                    */
/*   By: kivan-ei <kivan-ei@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/30 15:49:24 by kivan-ei      #+#    #+#                 */
/*   Updated: 2026/11/02 12:56:18 by kivan-ei      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

void *ft_strloop(char *readstr, int i)
{
	int j;	
	char *str;
	if (readstr[i])
	{
		while (readstr[i] != '\n')
		{
			str[j] = readstr[i];
			j++;
			i++;
		}
		return (str);
	}
	return (NULL);
}

char *get_next_line(int fd)
{
	static char *readstr;
	static int i;
	int buf;

	buf = BUFFER_SIZE;
	if (!fd)
		return (NULL);
	if (readstr[i] == '\0')
	{
		readstr = malloc((buf + 1) * sizeof(char));
		if (!readstr)
			return (NULL);
		read(fd, readstr, buf);
	}
	ft_strloop(readstr, i);
}


int main(void)
{
	
}