/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: snait-ai <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/25 10:08:25 by snait-ai          #+#    #+#             */
/*   Updated: 2025/01/03 17:58:07 by snait-ai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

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
	static char	*my_line[1024];

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	my_line[fd] = read_line(fd, my_line[fd]);
	if (!my_line[fd])
		return (NULL);
	str = get_my_line(my_line[fd]);
	if (!str)
		return (free(my_line[fd]), NULL);
	my_line[fd] = left_of_line(my_line[fd]);
	return (str);
}
