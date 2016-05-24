/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlejeune <jlejeune@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2013/11/22 16:48:11 by jlejeune          #+#    #+#             */
/*   Updated: 2015/12/17 12:32:03 by jlejeune         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_isspace(int c)
{
	char	chr;

	chr = (char)c;
	return (chr == ' ' || chr == '\n' || chr == '\t');
}

char		*ft_strtrim(char const *s)
{
	int		start;
	int		end;
	char	*ret;
	int		i;
	int		length;

	if (s == NULL)
		return (NULL);
	start = 0;
	end = ft_strlen(s);
	while (ft_isspace(s[start]) && s[start])
		start++;
	if (s[start] == '\0')
		return (ft_strdup(""));
	while (end > 0 && ft_isspace(s[end - 1]))
		end--;
	length = (end - start);
	ret = (char *)ft_memalloc((length + 1) * sizeof(char));
	if (!ret)
		return (NULL);
	i = 0;
	while (i < length)
		ret[i++] = s[start++];
	return (ret);
}
