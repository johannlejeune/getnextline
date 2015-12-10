/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlejeune <jlejeune@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2013/12/07 08:05:04 by jlejeune          #+#    #+#             */
/*   Updated: 2015/12/10 05:00:15 by jlejeune         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include "libft/libft.h"
#include <sys/types.h>
#include <sys/uio.h>
#include <unistd.h>
#include <stdio.h>

int		get_next_line(int const fd, char **line)
{
	static	char	buffer[BUFF_SIZE + 1];
	int				ret;
	int				read_ret;

	if (fd < 0 || BUFF_SIZE <= 0 || line == NULL)
		return (-1);
	*line = (char *)malloc(BUFF_SIZE * sizeof(char));
	if (*line == NULL)
		return (-1);
	**line = '\0';
	while (!(ret = ft_read_line(fd, buffer, line, &read_ret)))
	{
		if (!read_ret || ret == -1)
			break ;
	}
	printf("line : %s\n", *line);
	if (ret == -1)
		return (-1);
	return ((*buffer != '\0') || (**line != '\0') || ret > 0);
}

int		ft_read_line(int fd, char *buffer, char **line, int *ret)
{
	char	*nl_chr;
	char	*line_save;

	if (*buffer == '\0')
	{
		*ret = read(fd, buffer, BUFF_SIZE);
		if (*ret == -1 || *ret == 0)
			return (*ret);
		buffer[*ret] = '\0';
	}
	line_save = *line;
	*line = ft_strjoin(*line, buffer);
	*line_save = '\0';
	free(line_save);
	*buffer = '\0';
	if ((nl_chr = ft_strchr(*line, '\n')))
	{
		*nl_chr = '\0';
		ft_strcat(buffer, (nl_chr + 1));
		return (1);
	}
	return (0);
}
