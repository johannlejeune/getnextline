/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strsub.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlejeune <jlejeune@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2013/11/22 16:34:30 by jlejeune          #+#    #+#             */
/*   Updated: 2013/11/24 16:36:16 by jlejeune         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strsub(char const *s, unsigned int start, size_t len)
{
	unsigned int	i;
	char			*ret;
	char			*temp_ret;

	if (s == NULL)
		return (NULL);
	i = 0;
	ret = (char *)malloc((len + 1) * sizeof(char));
	if (ret == NULL)
		return (NULL);
	ret[len] = '\0';
	temp_ret = ret;
	while (i != start)
		i++;
	while (len)
	{
		*temp_ret = s[i++];
		temp_ret++;
		len--;
	}
	return (ret);
}
