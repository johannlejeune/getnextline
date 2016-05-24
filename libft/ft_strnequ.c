/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnequ.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlejeune <jlejeune@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2013/11/21 23:43:46 by jlejeune          #+#    #+#             */
/*   Updated: 2013/11/22 00:25:44 by jlejeune         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int		ft_strnequ(char const *s1, char const *s2, size_t n)
{
	char	*temp1;
	char	*temp2;

	if (s1 == NULL || s2 == NULL)
		return (0);
	temp1 = (char *)s1;
	temp2 = (char *)s2;
	while (n)
	{
		if (*temp1 != *temp2)
			return (0);
		else if (*temp1 == '\0')
			return (1);
		temp1++;
		temp2++;
		n--;
	}
	return (1);
}
