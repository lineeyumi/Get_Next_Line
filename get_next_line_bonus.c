/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atakata <atakata@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/07 10:56:56 by atakata           #+#    #+#             */
/*   Updated: 2026/07/17 17:47:48 by atakata          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

static char	*get_joinfree(char *stash, char *buffer)
{
	char	*tmp;

	tmp = ft_strjoin(stash, buffer);
	free(stash);
	return (tmp);
}

static char	*get_read(int fd, char *stash)
{
	int		bytes;
	char	*buffer;

	if (!stash)
		stash = ft_calloc(1, 1);
	buffer = ft_calloc(BUFFER_SIZE + 1, sizeof(char));
	while (1)
	{
		bytes = read(fd, buffer, BUFFER_SIZE);
		if (bytes < 0)
		{
			free(stash);
			stash = NULL;
			break ;
		}
		if (bytes == 0)
			break ;
		buffer[bytes] = '\0';
		stash = get_joinfree(stash, buffer);
		if (ft_strchr(stash, '\n'))
			break ;
	}
	free(buffer);
	return (stash);
}

char	*get_next_line(int fd)
{
	static char	*stash[OPEN_BUFFER_MAX];
	char		*line;
	int			i;
	char		*tmp_stash;

	i = 0;
	if (fd < 0 || BUFFER_SIZE <= 0 || fd >= OPEN_BUFFER_MAX)
		return (NULL);
	stash[fd] = get_read(fd, stash[fd]);
	if (!stash[fd] || *stash[fd] == '\0')
	{
		free(stash[fd]);
		stash[fd] = NULL;
		return (NULL);
	}
	while (stash[fd][i] != '\n' && stash[fd][i] != '\0')
		i++;
	line = ft_substr(stash[fd], 0, i + 1);
	tmp_stash = ft_substr(stash[fd], i + 1, UINT_MAX);
	free(stash[fd]);
	stash[fd] = tmp_stash;
	return (line);
}
