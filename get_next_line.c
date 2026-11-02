/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   get_next_line.c                                    :+:    :+:            */
/*                                                     +:+                    */
/*   By: kivan-ei <kivan-ei@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/10/30 15:49:24 by kivan-ei      #+#    #+#                 */
/*   Updated: 2026/11/02 12:25:11 by kivan-ei      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char *ft_strloop(char *str)
{
	static int i;
	int j;	
	char *str1;
	while (str[i] != '\n')
	{
		str1[j] = str[i];
		j++;
		i++;
	}
	return (str1);
}
char *get_next_line(int fd)
{
	static char *str;
	int buf;

	buf = BUFFER_SIZE;
	if (!fd)
		return (NULL);
	str = malloc((buf + 1) * sizeof(char));
	if (!str)
		return (NULL);
	read(fd, str, buf);
	return (ft_strloop(str));
}


int main(void)
{
	
}