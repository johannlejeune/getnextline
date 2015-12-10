/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlejeune <jlejeune@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2013/11/20 23:06:41 by jlejeune          #+#    #+#             */
/*   Updated: 2015/12/03 17:48:15 by jlejeune         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdio.h>

static int	ft_isspace(int c)
{
	char	chr;

	chr = (char)c;
	return (chr == ' ' || chr == '\f' || chr == '\n' || chr == '\r'
			|| chr == '\t' || chr == '\v');
}

int			ft_atoi(const char *str)
{
	int		ret;
	int		sign;

	ret = 0;
	sign = 1;
	while (ft_isspace((int)*str))
		str++;
	if (*str == '-')
	{
		sign = -1;
		str++;
	}
	if (*str == '+' && sign == 1)
		str++;
	while (*str != '\0')
	{
		if (!(*str >= '0' && *str <= '9'))
			break ;
		ret = ret * 10 + *str++ - '0';
	}
	return (ret * sign);
}
