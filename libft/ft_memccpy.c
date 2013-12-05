/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memccpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlejeune <jlejeune@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2013/11/19 17:49:23 by jlejeune          #+#    #+#             */
/*   Updated: 2013/11/26 22:05:16 by jlejeune         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes/libft.h"

void	*ft_memccpy(void *s1, const void *s2, int c, size_t n)
{
	char			*dest;
	char			*src;
	unsigned char	chr;

	dest = (char *)s1;
	src = (char *)s2;
	chr = (unsigned char)c;
	while (n--)
	{
		if ((*dest++ = *src++) == chr)
			return (dest);
	}
	return (NULL);
}
