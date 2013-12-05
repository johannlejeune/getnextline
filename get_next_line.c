/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlejeune <jlejeune@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2013/12/05 09:01:59 by jlejeune          #+#    #+#             */
/*   Updated: 2013/12/05 13:43:56 by jlejeune         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include "libft.h"
#include <sys/types.h>
#include <sys/uio.h>
#include <unistd.h>

int		get_next_line(int const fd, char **line)
{
	static char		buffer[BUFF_SIZE];
	int				ret;
	char			*line_bak;

	*line = (char *)malloc(BUFF_SIZE * sizeof(char));
	**line = '\0';
	while ((ret = read(fd, buffer, 1)))
	{
		if (ret == -1)
			return (-1);
		buffer[ret] = '\0';
		if (*buffer == '\n')
			break ;
		line_bak = *line;
		*line = ft_strjoin(*line, buffer);
		if (!*line)
			return (-1);
		free(line_bak);
	}
	return ((ret != 0));
}
