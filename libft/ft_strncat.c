/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlejeune <jlejeune@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2013/11/20 16:24:46 by jlejeune          #+#    #+#             */
/*   Updated: 2013/12/05 13:52:44 by jlejeune         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes/libft.h"

char	*ft_strncat(char *s1, const char *s2, size_t n)
{
	char	*work;

	work = s1;
	while (*work != '\0')
		work++;
	while (n--)
	{
		if ((*work = *s2) == '\0')
			break ;
		work++;
		s2++;
	}
	*work = '\0';
	return (s1);
}
