/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_dlstadd.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlejeune <jlejeune@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2014/01/21 04:48:38 by jlejeune          #+#    #+#             */
/*   Updated: 2015/12/06 01:54:02 by jlejeune         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int			ft_dlstadd(t_dlist **list, void *content, t_order order)
{
	if (order == LIST_BEGIN)
		return (ft_dlstaddfirst(list, content));
	else if (order == LIST_END)
		return (ft_dlstaddlast(list, content));
	return (0);
}
