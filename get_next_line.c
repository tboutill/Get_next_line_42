/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tboutill <boutillont@gmail.com>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 14:33:56 by tboutill          #+#    #+#             */
/*   Updated: 2026/11/13 16:05:26 by tboutill         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include <fcntl.h>

static char	*append_buffer(char *stash, char *buffer)
{
	char	*temp;

	if (!stash)
	{
		return (ft_strdup(buffer));
	}
	temp = ft_strjoin(stash, buffer);
	if (!temp)
		return (NULL);
	free(stash);
	return (temp);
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
	char		*line;
	char		*new_stash;
	char		*buffer;
	int			bytes_read;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	buffer = malloc(BUFFER_SIZE + 1);
	if (!buffer)
		return (NULL);
	while (!ft_strchr(buffer, '\n') && (bytes_read = read(fd, buffer, BUFFER_SIZE)) > 0)
	{
		buffer[bytes_read] = '\0';
		stash = append_buffer(stash, buffer);
	}
	free(buffer);
	if (!stash || !*stash)
		return (NULL);
	line = ft_str_before(stash, '\n');
	new_stash = ft_str_after(stash, '\n');
	free(stash);
	stash = new_stash;
	return (line);
}
