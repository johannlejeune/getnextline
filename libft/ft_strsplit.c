/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strsplit.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlejeune <jlejeune@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2013/11/22 19:30:45 by jlejeune          #+#    #+#             */
/*   Updated: 2013/12/05 13:54:48 by jlejeune         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes/libft.h"

static void	goto_next(char **s, char c)
{
	while (**s == c)
		(*s)++;
}

static int	count_strings(char *s, char c)
{
	char	*temp;
	int		count;

	temp = s;
	count = 1;
	while (*temp)
	{
		if (*temp == c && *(temp + 1) != c && *(temp + 1))
			count++;
		temp++;
	}
	return (count);
}

static int	string_length(char *s, char c)
{
	char	*temp;
	int		count;

	temp = s;
	count = 0;
	while (*temp && *temp++ != c)
		count++;
	return (count);
}

char		**ft_strsplit(char const *s, char c)
{
	char	**ret;
	char	**ret_backup;
	char	*work;
	int		string_count;
	int		str_length;

	work = (char *)s;
	if (*work == c)
		goto_next(&work, c);
	string_count = count_strings(work, c);
	if (!(ret = (char **)malloc((string_count + 1) * sizeof(char *))))
		return (NULL);
	ret[string_count] = '\0';
	ret_backup = ret;
	while (string_count--)
	{
		str_length = string_length(work, c);
		if (str_length == 0)
			*ret_backup++ = NULL;
		else
			*ret_backup++ = ft_strsub(work, 0, str_length);
		work += str_length;
		goto_next(&work, c);
	}
	return (ret);
}
