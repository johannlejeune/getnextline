/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlejeune <jlejeune@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2013/12/02 06:58:29 by jlejeune          #+#    #+#             */
/*   Updated: 2013/12/08 19:52:14 by jlejeune         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef		GET_NEXT_LINE_H
# define	GET_NEXT_LINE_H

# define	BUFF_SIZE 42

int		get_next_line(int const fd, char **line);
int		ft_read_line(int fd, char *buffer, char **line, int *ret);

#endif		/* !GET_NEXT_LINE_H */
