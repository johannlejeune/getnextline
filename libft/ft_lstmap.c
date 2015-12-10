/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlejeune <jlejeune@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2015/12/06 02:10:12 by jlejeune          #+#    #+#             */
/*   Updated: 2015/12/06 03:20:14 by jlejeune         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list			*ft_lstmap(t_list *lst, t_list *(*f)(t_list *elem))
{
	t_list	*newlst;
	t_list	*current;

	newlst = NULL;
	current = lst;
	while (current)
	{
		if (newlst != NULL)
			ft_lstaddlast(newlst, f(current));
		else
			newlst = f(current);
		current = current->next;
	}
	return (newlst);
}
