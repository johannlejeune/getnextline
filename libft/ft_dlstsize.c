/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_dlstsize.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlejeune <jlejeune@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2014/01/21 05:25:04 by jlejeune          #+#    #+#             */
/*   Updated: 2015/12/06 01:53:16 by jlejeune         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int			ft_dlstsize(t_dlist *list)
{
	int		size;

	if (list == NULL)
		return (0);
	size = 0;
	while (list)
	{
		list = list->next;
		size++;
	}
	return (size);
}
