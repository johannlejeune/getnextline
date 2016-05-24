/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_dlstsearch.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlejeune <jlejeune@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2014/01/21 04:54:42 by jlejeune          #+#    #+#             */
/*   Updated: 2015/12/06 03:49:53 by jlejeune         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_dlist		*ft_dlstsearch(t_dlist *list, void *ref, t_cmp cmp)
{
	if (list == NULL || cmp == NULL)
		return (NULL);
	while (list)
	{
		if (!cmp(list->content, ref))
			return (list);
		list = list->next;
	}
	return (NULL);
}
