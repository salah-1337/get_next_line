/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.h                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: snait-ai <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/25 11:15:53 by snait-ai          #+#    #+#             */
/*   Updated: 2024/12/28 09:47:35 by snait-ai         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_BONUS_H
# define GET_NEXT_LINE_BONUS_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

# include <stdlib.h>
# include <fcntl.h>
# include <unistd.h>

char	*ft_strjoin(char *my_line, char *buffer);
char	*get_next_line(int fd);
size_t	ft_strlen(char *str);
char	*get_my_line(char *my_line);
char	*left_of_line(char *my_line);
int		ft_strchr(char *str, int c);

#endif
