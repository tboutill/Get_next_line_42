/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_end_line.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chehc <chehc@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/07 22:31:13 by chehc             #+#    #+#             */
/*   Updated: 2026/11/07 23:19:22 by chehc            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*check_end_line(char *stash)
{
	char	*newline;

	if (!stash)
		return (NULL);
	newline = ft_strchr(stash, '\n');
	if (newline)
		return (ft_strchr(stash, '\n'));
	return (NULL);
}
