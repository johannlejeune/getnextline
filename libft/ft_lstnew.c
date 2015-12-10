/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstnew.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlejeune <jlejeune@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2015/12/06 01:42:54 by jlejeune          #+#    #+#             */
/*   Updated: 2015/12/06 03:04:38 by jlejeune         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

t_list		*ft_lstnew(void const *content, size_t content_size)
{
	t_list		*node;

	node = (t_list *)malloc(sizeof(t_list));
	if (!node)
		return (NULL);
	if (content != NULL)
	{
		node->content = ft_memalloc(content_size);
		if (node->content == NULL)
			return (NULL);
		ft_memcpy(node->content, content, content_size);
	}
	else
		node->content = NULL;
	node->content_size = (content != NULL ? content_size : 0);
	node->next = NULL;
	return (node);
}
