/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlejeune <jlejeune@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2013/11/20 19:20:47 by jlejeune          #+#    #+#             */
/*   Updated: 2013/11/26 22:30:12 by jlejeune         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes/libft.h"

char	*ft_strrchr(const char *s, int c)
{
	char	chr;
	char	*work;

	chr = (char)c;
	work = (char *)s;
	work += ft_strlen(s);
	while (*work != chr)
	{
		if (work-- == s)
			return (NULL);
	}
	return ((char *)work);
}
