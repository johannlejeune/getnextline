/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlejeune <jlejeune@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2013/11/19 23:11:04 by jlejeune          #+#    #+#             */
/*   Updated: 2013/11/30 23:14:51 by jlejeune         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes/libft.h"

void	*ft_memmove(void *s1, const void *s2, size_t n)
{
	char	*dest;
	char	*src;
	char	*buffer;

	dest = (char *)s1;
	src = (char *)s2;
	buffer = (char *)malloc(sizeof(char) * n);
	buffer = (char *)ft_memcpy(buffer, src, n);
	dest = (char *)ft_memcpy(dest, buffer, n);
	free(buffer);
	return (s1);
}
