/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlejeune <jlejeune@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2013/11/23 03:22:59 by jlejeune          #+#    #+#             */
/*   Updated: 2013/11/24 19:32:30 by jlejeune         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes/libft.h"

char	*ft_itoa(int n)
{
	char	*ret;
	char	*temp;
	int		backup;

	ret = (char *)malloc(12 * sizeof(char));
	if (ret == NULL)
		return (NULL);
	ret[11] = '\0';
	backup = n;
	temp = (ret + 11);
	if (n == 0)
		*--temp = '0';
	while (n != 0)
	{
		if (backup > 0)
			*--temp = '0' + (n % 10);
		else
			*--temp = '0' - (n % 10);
		n /= 10;
	}
	if (backup < 0)
		*--temp = '-';
	return (temp);
}
