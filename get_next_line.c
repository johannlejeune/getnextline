/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlejeune <jlejeune@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2015/12/16 06:25:39 by jlejeune          #+#    #+#             */
/*   Updated: 2015/12/16 07:59:32 by jlejeune         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

#include <unistd.h>
#include "libft/libft.h"

/*
** Reads the next line available in the buffer or in the file descriptor.
** Returns -2 if an error occured, -1 if no newline is available in the buffer,
** else returns the return value of read().
*/

static int	ft_read_line(int const fd, char *buffer, char **line)
{
	int		read_ret;
	char	*line_save;
	char	*newline_char;

	if (*buffer == '\0')
	{
		read_ret = read(fd, buffer, BUFF_SIZE);
		if (read_ret == -1)
			return (-2);
		buffer[read_ret] = '\0';
	}
	line_save = *line;
	*line = ft_strjoin(*line, buffer);
	if (*line == NULL)
		return (-2);
	ft_strdel(&line_save);
	*buffer = '\0';
	newline_char = ft_strchr(*line, '\n');
	if (read_ret == 0 && *buffer == '\0')
		return (read_ret);
	if (newline_char == NULL)
		return (-1);
	*newline_char = '\0';
	ft_strcat(buffer, (newline_char + 1));
	return (read_ret);
}

/*
** Gets the next line available in the given fd and stores it in the line
** pointer.
** Returns -1 if an error occured, 0 if there is nothing else to read,
** or 1 upon successful read.
*/

int			get_next_line(int const fd, char **line)
{
	static	char	buffer[BUFF_SIZE + 1];
	int				read_line_ret;

	if (fd < 0 || BUFF_SIZE <= 0 || line == NULL)
		return (-1);
	if (FREE_LINE == 1 && *line != NULL)
		ft_strdel(line);
	*line = (char *)ft_strnew(BUFF_SIZE * sizeof(char));
	if (*line == NULL)
		return (-1);
	while ((read_line_ret = ft_read_line(fd, buffer, line)) == -1)
		;
	if (read_line_ret == -2)
		return (-1);
	if (read_line_ret == 0 && *buffer == '\0' && **line == '\0')
		return (0);
	return (1);
}
