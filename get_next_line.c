/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tboutill <boutillont@gmail.com>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 14:33:56 by tboutill          #+#    #+#             */
/*   Updated: 2026/11/13 16:04:48 by tboutill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include <fcntl.h>

static char	*append_buffer(char *stash, char *buffer,
		size_t *len, size_t *capacity)
{
	char	*temp;
	size_t	buffer_len;

	buffer_len = ft_strlen(buffer);
	if (*len + buffer_len + 1 > *capacity)
	{
		while (*len + buffer_len + 1 > *capacity)
			*capacity *= 2;
		temp = malloc(*capacity);
		if (!temp)
			return (NULL);
		if (stash)
			ft_memcpy(temp, stash, *len);
		free(stash);
		stash = temp;
	}
	ft_memcpy(stash + *len, buffer, buffer_len + 1);
	*len += buffer_len;
	return (stash);
}

char	*ft_strchr(const char *str, int c)
{
	int		i;
	char	*strr;

	if (!str)
		return (NULL);
	strr = (char *)str;
	i = 0;
	while (strr[i])
	{
		if (strr[i] == (char)c)
			return (&strr[i]);
		i++;
	}
	if (strr[i] == (char)c)
		return (&strr[i]);
	return (NULL);
}

static char	*ft_str_before(const char *src, char c)
{
	char	*result;
	char	*target;
	size_t	len;

	target = ft_strchr(src, c);
	if (target)
		len = target - src + 1;
	else
		len = ft_strlen(src);
	result = malloc(sizeof(char) * (len + 1));
	if (!result)
		return (NULL);
	ft_strlcpy(result, src, len + 1);
	return (result);
}

static char	*ft_str_after(const char *src, char c)
{
	char	*target;
	char	*result;

	target = ft_strchr(src, c);
	if (!target)
		return (NULL);
	result = ft_strdup(target + 1);
	return (result);
}

char	*get_next_line(int fd)
{
	static char	*stash;
	static size_t	len;
	static size_t	capacity;
	char		*line;
	char		*new_stash;
	char		*buffer;
	int			bytes_read;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	if (!stash && !(stash = malloc(BUFFER_SIZE + 1)))
		return (NULL);
	if (!capacity)
		capacity = BUFFER_SIZE + 1;
	if (!len)
		stash[0] = '\0';
	buffer = malloc(BUFFER_SIZE + 1);
	if (!buffer)
		return (NULL);
	while (!ft_strchr(stash, '\n')
		&& (bytes_read = read(fd, buffer, BUFFER_SIZE)) > 0)
	{
		buffer[bytes_read] = '\0';
		stash = append_buffer(stash, buffer, &len, &capacity);
		if (!stash)
			return (free(buffer), NULL);
	}
	free(buffer);
	if (!stash || !*stash)
		return (free(stash), stash = NULL, NULL);
	line = ft_str_before(stash, '\n');
	new_stash = ft_str_after(stash, '\n');
	free(stash);
	stash = new_stash;
	len = ft_strlen(stash);
	return (line);
}
