/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlejeune <jlejeune@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2013/11/20 15:47:02 by jlejeune          #+#    #+#             */
/*   Updated: 2013/11/26 22:09:51 by jlejeune         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes/libft.h"

char	*ft_strdup(const char *s1)
{
	size_t		size;
	char		*ret;

	size = (ft_strlen(s1) + 1);
	ret = (char *)malloc(size * sizeof(char));
	if (ret == NULL)
		return (NULL);
	ft_memcpy(ret, s1, size);
	return (ret);
}
