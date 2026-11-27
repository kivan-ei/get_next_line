/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   get_next_line_utils.c                              :+:    :+:            */
/*                                                     +:+                    */
/*   By: kivan-ei <kivan-ei@student.codam.nl>         +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/11/02 11:11:57 by kivan-ei      #+#    #+#                 */
/*   Updated: 2026/11/27 15:43:12 by kivan-ei      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*ft_readcpy(char *buffer, int *i, int fd, int *size)
{
	int		j;
	char	*str;

	j = 0;
	str = malloc((BUFFER_SIZE + 1) * sizeof(char));
	if (!str)
		return (NULL);
	while (buffer[*i] != '\a' && *size > 0)
	{
		if (*i == *size)
		{
			*size = read(fd, buffer, BUFFER_SIZE);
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

void	*ft_realloc(char *str, int new_size, int old_size)
{
	char	*ptr;
	int		i;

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
