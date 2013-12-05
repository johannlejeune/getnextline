/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlejeune <jlejeune@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2013/11/22 16:48:11 by jlejeune          #+#    #+#             */
/*   Updated: 2013/12/05 13:49:41 by jlejeune         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes/libft.h"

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

	start = 0;
	end = ft_strlen(s);
	while (ft_isspace(s[start]) && s[start])
		start++;
	if (s[start] == '\0')
		return (ft_strdup(""));
	while (end > 0 && ft_isspace(s[end - 1]))
		end--;
	length = (end - start);
	ret = (char *)malloc((length + 1) * sizeof(char));
	ret = ft_memset(ret, '\0', (length + 1));
	i = 0;
	while (i < length)
	{
		ret[i] = s[start];
		i++;
		start++;
	}
	return (ret);
}
