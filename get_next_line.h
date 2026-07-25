/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: atakata <atakata@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/07 10:57:33 by atakata           #+#    #+#             */
/*   Updated: 2026/07/14 20:08:59 by atakata          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# include <stdlib.h>
# include <unistd.h>
# include <stdint.h>
# include <limits.h>

char	*get_next_line(int fd);
char	*ft_calloc(size_t str, size_t size);
char	*ft_strjoin(char *str1, char *str2);
char	*ft_strchr(const char *str, int search);
char	*ft_substr(char const *str, unsigned int start, size_t len);

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 1024
# endif

#endif