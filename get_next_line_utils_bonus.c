/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: snait-ai <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/25 10:09:29 by snait-ai          #+#    #+#             */
/*   Updated: 2024/12/28 10:34:14 by snait-ai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

size_t	ft_strlen(char *str)
{
	size_t	i;

	i = 0;
	if (!str)
		return (0);
	while (str[i] != '\0')
		i++;
	return (i);
}

int	ft_strchr(char *str, int c)
{
	int	i;

	i = 0;
	if (!str)
		return (1);
	if (c == '\0')
		return (1);
	while (str[i] != '\0')
	{
		if (str[i] == (char) c)
			return (0);
		i++;
	}
	return (1);
}

char	*ft_strjoin(char *my_line, char *buffer)
{
	size_t	i;
	size_t	j;
	size_t	x;
	char	*str;

	if (!my_line)
	{
		my_line = malloc(1);
		my_line[0] = '\0';
	}
	if (!my_line || !buffer)
		return (NULL);
	i = -1;
	x = ft_strlen(my_line) + ft_strlen(buffer);
	str = malloc(x + 1);
	if (!str)
		return (NULL);
	while (my_line[++i])
		str[i] = my_line[i];
	j = 0;
	while (buffer[j])
		str[i++] = buffer[j++];
	str[x] = '\0';
	free(my_line);
	return (str);
}

char	*get_my_line(char *my_line)
{
	int		i;
	char	*stor_line;

	i = 0;
	if (!my_line[i])
		return (NULL);
	while (my_line[i] && my_line[i] != '\n')
		i++;
	stor_line = malloc(i + 2);
	if (!stor_line)
		return (NULL);
	i = 0;
	while (my_line[i] && my_line[i] != '\n')
	{
		stor_line[i] = my_line[i];
		i++;
	}
	if (my_line[i] == '\n')
	{
		stor_line[i] = my_line[i];
		i++;
	}
	stor_line[i] = '\0';
	return (stor_line);
}

char	*left_of_line(char *my_line)
{
	int		i;
	int		j;
	char	*str;

	i = 0;
	while (my_line[i] && my_line[i] != '\n')
		i++;
	if (!my_line[i])
	{
		free(my_line);
		return (NULL);
	}
	str = malloc(ft_strlen(my_line) - i + 1);
	if (!str)
		return (NULL);
	i++;
	j = 0;
	while (my_line[i])
		str[j++] = my_line[i++];
	str[j] = '\0';
	free(my_line);
	return (str);
}
