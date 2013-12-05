/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlejeune <jlejeune@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2013/11/22 22:22:18 by jlejeune          #+#    #+#             */
/*   Updated: 2013/11/26 22:36:26 by jlejeune         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes/libft.h"

char    *ft_strnstr(const char *s1, const char *s2, size_t n)
{
	unsigned int	i;
	unsigned int	len;

	if (!*s2)
		return ((char *)s1);
	i = 0;
	len = (unsigned int)ft_strlen(s2);
	while (*s1 && i < n)
	{
		if ((n - i) < len)
			return (NULL);
		if (ft_memcmp(s1, s2, len) == 0)
			return ((char*)s1);
		s1++;
		i++;
	}
	return (NULL);
}
