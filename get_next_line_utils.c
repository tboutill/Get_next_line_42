/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tboutill <boutillont@gmail.com>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 14:32:33 by tboutill          #+#    #+#             */
/*   Updated: 2026/11/13 15:44:30 by tboutill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	i;
	size_t	str_len;
	char	*substr;

	if (s == NULL)
		return (NULL);
	str_len = ft_strlen(s);
	if (start >= str_len)
		len = 0;
	else if (len > str_len - start)
		len = str_len - start;
	substr = malloc((len + 1) * sizeof(char));
	if (substr == NULL)
		return (NULL);
	i = 0;
	while (i < len)
	{
		substr[i] = s[start + i];
		i++;
	}
	substr[i] = '\0';
	return (substr);
}

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
	{
		i ++;
	}
	return (i);
}

size_t	ft_strlcpy( char *destination, const char *source,
			size_t destination_size )
{
	size_t	i;

	i = 0;
	if (destination_size <= 0)
	{
		return (ft_strlen(source));
	}
	while (source[i] && i < destination_size - 1)
	{
		destination[i] = source[i];
		i ++;
	}
	destination[i] = '\0';
	while (source[i])
	{
		i ++;
	}
	return (i);
}

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	i;
	size_t	j;
	size_t	len;
	size_t	len1;
	char	*str;

	if (!s1 || !s2)
		return (NULL);
	i = 0;
	j = 0;
	len1 = ft_strlen(s1);
	len = len1 + ft_strlen(s2);
	str = malloc((len + 1) * sizeof(char));
	if (str == NULL)
		return (NULL);
	while (i < len)
	{
		if (i < len1)
			str[i] = s1[i];
		else
			str[i] = s2[j++];
		i++;
	}
	str[i] = '\0';
	return (str);
}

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
