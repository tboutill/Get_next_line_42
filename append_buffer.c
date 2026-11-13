/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   append_buffer.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chehc <chehc@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/07 22:43:50 by chehc             #+#    #+#             */
/*   Updated: 2026/11/07 23:19:31 by chehc            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*append_buffer(char *stash, char *buffer)
{
	char	*temp;

	if (!stash)
		return (ft_strdup(buffer));
	temp = ft_strjoin(stash, buffer);
	if (!temp)
		return (NULL);
	free(stash);
	return (temp);
}