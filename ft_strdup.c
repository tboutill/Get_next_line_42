/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chehc <chehc@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/23 15:34:02 by tboutill          #+#    #+#             */
/*   Updated: 2026/11/07 23:08:44 by chehc            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*ft_strdup( const char *source )
{
	size_t	len;
	size_t	i;
	char	*str;

	i = 0;
	len = ft_strlen(source);
	str = malloc((len + 1) * sizeof(char));
	if (str == NULL)
		return (NULL);
	while (source[i])
	{
		str[i] = source[i];
		i++;
	}
	str[i] = '\0';
	return (str);
}
