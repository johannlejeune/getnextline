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

#include "libft.h"

static int		number_len(int nbr)
{
	int		i;

	if (nbr == 0)
		return (1);
	i = 0;
	while (nbr != 0)
	{
		nbr /= 10;
		++i;
	}
	return (i);
}

char			*ft_itoa(int n)
{
	char	*s;
	int		sign;
	int		n_len;

	if (n == -2147483648)
		return (ft_strdup("-2147483648"));
	sign = (n < 0) ? 1 : 0;
	n_len = number_len(n);
	if (!(s = (char *)ft_memalloc(sizeof(char) * (n_len + sign + 1))))
		return (NULL);
	s += (n_len + sign);
	*s = '\0';
	if (!n)
		*--s = '0';
	while (n != 0)
	{
		*--s = (n > 0) ? (n % 10) + '0' : ((-n) % 10) + '0';
		n /= 10;
	}
	if (sign == 1)
		*--s = '-';
	return (s);
}
