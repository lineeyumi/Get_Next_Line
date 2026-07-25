/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atakata <atakata@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/07 10:57:17 by atakata           #+#    #+#             */
/*   Updated: 2026/07/17 17:31:45 by atakata          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

char	*ft_calloc(size_t str, size_t size)
{
	char	*ptr;
	char	*tmp;
	size_t	n;

	if (size != 0 && str > SIZE_MAX / size)
		return (NULL);
	n = str * size;
	ptr = malloc(n);
	if (ptr == NULL)
		return (NULL);
	tmp = (char *)ptr;
	while (n > 0)
	{
		*tmp = '\0';
		tmp++;
		n--;
	}
	return (ptr);
}

char	*ft_strjoin(char *str1, char *str2)
{
	char	*concat;
	char	*tmp;
	size_t	str2len;
	size_t	str1len;

	str1len = 0;
	str2len = 0;
	while (str1[str1len])
		str1len++;
	while (str2[str2len])
		str2len++;
	concat = ft_calloc((str1len + str2len) + 1, sizeof(char));
	tmp = concat;
	while (*str1)
		*concat++ = *str1++;
	while (*str2)
		*concat++ = *str2++;
	*concat = '\0';
	return (tmp);
}

char	*ft_strchr(const char *str, int search)
{
	int		i;
	char	new_c;

	i = 0;
	new_c = (char)search;
	while (str[i])
	{
		if (str[i] == new_c)
			return ((char *)str + i);
		i++;
	}
	if (new_c == '\0')
		return ((char *)str + i);
	return (NULL);
}

char	*ft_substr(char const *str, unsigned int start, size_t len)
{
	char			*final;
	unsigned int	strlen;
	unsigned int	i;

	strlen = 0;
	i = 0;
	if (!str)
		return (NULL);
	while (str[strlen])
		strlen++;
	if (strlen <= start)
		return (NULL);
	if (len > strlen - start)
		len = strlen - start;
	final = ft_calloc(len + 1, sizeof(char));
	if (!final)
		return (free(final), NULL);
	while (str[start] && i < len)
	{
		final[i] = str[start];
		i++;
		start++;
	}
	return (final);
}
