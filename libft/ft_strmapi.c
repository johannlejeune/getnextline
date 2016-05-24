/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlejeune <jlejeune@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2013/11/21 23:36:59 by jlejeune          #+#    #+#             */
/*   Updated: 2013/11/22 00:33:49 by jlejeune         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	char			*ret;
	unsigned int	length;
	unsigned int	i;

	if (s == NULL || f == NULL)
		return (NULL);
	length = (unsigned int)ft_strlen(s);
	ret = (char *)malloc((length + 1) * sizeof(char));
	if (ret == NULL)
		return (NULL);
	ret[length] = '\0';
	i = 0;
	while (i < length)
	{
		ret[i] = f(i, s[i]);
		i++;
	}
	return (ret);
}
