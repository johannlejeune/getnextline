/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_dlstaddlast.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlejeune <jlejeune@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2014/01/21 04:44:25 by jlejeune          #+#    #+#             */
/*   Updated: 2015/12/06 01:54:19 by jlejeune         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int			ft_dlstaddlast(t_dlist **list, void *content)
{
	t_dlist		*node;
	t_dlist		*tmp;

	if (list == NULL || *list == NULL || content == NULL)
		return (0);
	if (!*list)
		return (ft_dlstaddfirst(list, content));
	else
	{
		tmp = *list;
		while (tmp->next)
			tmp = tmp->next;
		if (!(node = ft_dlstnew(content)))
			return (0);
		node->prev = tmp;
		tmp->next = node;
	}
	return (1);
}
