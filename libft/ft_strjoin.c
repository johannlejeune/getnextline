/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlejeune <jlejeune@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2013/11/22 16:39:58 by jlejeune          #+#    #+#             */
/*   Updated: 2013/11/22 18:04:52 by jlejeune         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*temp_s1;
	char	*temp_s2;
	char	*ret;
	char	*temp_ret;
	size_t	len;

	if (s1 == NULL || s2 == NULL)
		return (NULL);
	len = (ft_strlen(s1) + ft_strlen(s2));
	ret = (char *)malloc((len + 1) * sizeof(char));
	if (ret == NULL)
		return (NULL);
	ret[len] = '\0';
	temp_s1 = (char *)s1;
	temp_s2 = (char *)s2;
	temp_ret = ret;
	while (*temp_s1)
		*temp_ret++ = *temp_s1++;
	while (*temp_s2)
		*temp_ret++ = *temp_s2++;
	return (ret);
}
