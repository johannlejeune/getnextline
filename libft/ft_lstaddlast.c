/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstaddlast.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlejeune <jlejeune@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2015/12/06 03:18:49 by jlejeune          #+#    #+#             */
/*   Updated: 2015/12/06 03:21:28 by jlejeune         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void		ft_lstaddlast(t_list *alst, t_list *new)
{
	t_list	*current;

	current = alst;
	while (current->next)
		current = current->next;
	current->next = new;
}
