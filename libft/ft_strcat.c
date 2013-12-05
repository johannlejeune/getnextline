/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcat.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlejeune <jlejeune@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2013/11/20 16:18:53 by jlejeune          #+#    #+#             */
/*   Updated: 2013/11/26 22:13:21 by jlejeune         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes/libft.h"

char	*ft_strcat(char *s1, const char *s2)
{
	char	*work;

	work = s1;
	while (*work != '\0')
		work++;
	while ((*work = *s2) != '\0')
	{
		work++;
		s2++;
	}
	return (s1);
}
