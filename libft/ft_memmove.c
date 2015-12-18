/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlejeune <jlejeune@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2013/11/19 23:11:04 by jlejeune          #+#    #+#             */
/*   Updated: 2015/12/17 12:28:37 by jlejeune         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *s1, const void *s2, size_t n)
{
	unsigned int	i;

	if (s1 < s2)
	{
		i = 0;
		while (i < n)
		{
			((char *)s1)[i] = ((char *)s2)[i];
			++i;
		}
	}
	else if (s2 < s1)
	{
		while (n-- > 0)
			((char *)s1)[n] = ((char *)s2)[n];
	}
	return (s1);
}
