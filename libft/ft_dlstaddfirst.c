/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_dlstaddfirst.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlejeune <jlejeune@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2014/01/21 04:39:23 by jlejeune          #+#    #+#             */
/*   Updated: 2015/12/06 01:54:09 by jlejeune         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int			ft_dlstaddfirst(t_dlist **list, void *content)
{
	t_dlist		*node;

	if (list == NULL || *list == NULL || content == NULL)
		return (0);
	if (!(node = ft_dlstnew(content)))
		return (0);
	node->next = *list;
	if (node->next)
		node->next->prev = node;
	*list = node;
	return (1);
}
