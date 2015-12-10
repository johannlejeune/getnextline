/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_dlstdelall.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlejeune <jlejeune@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2014/02/03 18:39:00 by jlejeune          #+#    #+#             */
/*   Updated: 2015/12/06 01:54:42 by jlejeune         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

void			ft_dlstdelall(t_dlist *lst)
{
	if (lst)
	{
		while (lst->next != lst)
			ft_dlstdelone(lst->next);
		ft_dlstdelone(lst);
	}
}
