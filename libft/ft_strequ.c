/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strequ.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlejeune <jlejeune@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2013/11/21 23:41:26 by jlejeune          #+#    #+#             */
/*   Updated: 2013/11/21 23:43:25 by jlejeune         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int		ft_strequ(char const *s1, char const *s2)
{
	char	*temp1;
	char	*temp2;

	if (s1 == NULL || s2 == NULL)
		return (0);
	temp1 = (char *)s1;
	temp2 = (char *)s2;
	while (*temp1 == *temp2)
	{
		if (*temp1 == '\0')
			return (1);
		temp1++;
		temp2++;
	}
	return (0);
}
