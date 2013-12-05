/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlejeune <jlejeune@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2013/11/19 11:33:45 by jlejeune          #+#    #+#             */
/*   Updated: 2013/12/02 00:57:37 by jlejeune         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes/libft.h"

void	*ft_memset(void *b, int c, size_t len)
{
	char	*dest;

	dest = (char *)b;
	while (len-- > 0)
		*dest++ = (char)c;
	return (b);
}
