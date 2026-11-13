/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chehc <chehc@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 17:12:51 by tboutill          #+#    #+#             */
/*   Updated: 2026/11/07 22:50:10 by chehc            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*ft_strchr(const char *str, int c)
{
	int		i;
	char	*strr;

	strr = (char *) str;
	i = 0;
	while (strr[i])
	{
		if (strr[i] == (char) c)
			return (&strr[i]);
		i++;
	}
	if (strr[i] == (char) c)
		return (&strr[i]);
	return (NULL);
}
