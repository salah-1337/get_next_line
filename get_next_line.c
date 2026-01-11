/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: snait-ai <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/20 08:05:48 by snait-ai          #+#    #+#             */
/*   Updated: 2025/01/03 17:57:45 by snait-ai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "get_next_line.h"

static char	*read_line(int fd, char *my_line)
{
	char	*buffer;
	ssize_t	nread;

	buffer = malloc((size_t)BUFFER_SIZE + 1);
	if (!buffer)
		return (NULL);
	nread = 1;
	while (ft_strchr(my_line, '\n') != 0 && nread != 0)
	{
		nread = read(fd, buffer, BUFFER_SIZE);
		if (nread == -1)
		{
			free(buffer);
			return (NULL);
		}
		if (nread == 0)
			break ;
		buffer[nread] = '\0';
		my_line = ft_strjoin(my_line, buffer);
	}
	free(buffer);
	return (my_line);
}

char	*get_next_line(int fd)
{
	char		*str;
	static char	*my_line;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	my_line = read_line(fd, my_line);
	if (!my_line)
		return (NULL);
	str = get_my_line(my_line);
	if (!str)
		return (free(my_line), NULL);
	my_line = left_of_line(my_line);
	return (str);
}
