/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlejeune <jlejeune@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2013/11/21 23:30:05 by jlejeune          #+#    #+#             */
/*   Updated: 2013/11/21 23:31:22 by jlejeune         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char *))
{
	char			*temp;
	unsigned int	i;

	if (s == NULL || f == NULL)
		return ;
	temp = s;
	i = 0;
	while (*temp != '\0')
	{
		f(i, temp);
		temp++;
		i++;
	}
}
