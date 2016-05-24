/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlejeune <jlejeune@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2013/11/21 23:31:27 by jlejeune          #+#    #+#             */
/*   Updated: 2013/11/22 00:25:05 by jlejeune         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmap(char const *s, char (*f)(char))
{
	char	*ret;
	int		length;
	int		i;

	if (s == NULL || f == NULL)
		return (NULL);
	length = (int)ft_strlen(s);
	ret = (char *)malloc((length + 1) * sizeof(char));
	if (ret == NULL)
		return (NULL);
	ret[length] = '\0';
	i = 0;
	while (i < length)
	{
		ret[i] = f(s[i]);
		i++;
	}
	return (ret);
}
