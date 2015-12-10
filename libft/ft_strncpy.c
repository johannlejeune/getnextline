/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlejeune <jlejeune@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2013/11/20 16:05:10 by jlejeune          #+#    #+#             */
/*   Updated: 2015/12/03 17:50:41 by jlejeune         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strncpy(char *s1, const char *s2, size_t n)
{
	char	*ret;

	ret = s1;
	while (n)
	{
		if ((*ret++ = *s2++) == '\0')
		{
			while (n--)
				*ret++ = '\0';
			break ;
		}
		n--;
	}
	return (s1);
}
