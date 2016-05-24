/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlejeune <jlejeune@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2013/11/21 23:28:07 by jlejeune          #+#    #+#             */
/*   Updated: 2013/11/21 23:30:00 by jlejeune         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striter(char *s, void (*f)(char *))
{
	char	*temp;

	if (s == NULL || f == NULL)
		return ;
	temp = s;
	while (*temp != '\0')
	{
		f(temp);
		temp++;
	}
}
