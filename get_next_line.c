/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlopes-c <jlopes-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/01 12:49:56 by jlopes-c          #+#    #+#             */
/*   Updated: 2025/05/06 17:42:33 by jlopes-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

static size_t	ft_strlenget(const char *s)
{
	size_t	i;

	i = 0;
	if (!s)
		return (0);
	while (s[i] && s[i] != '\n')
		i++;
	if (s[i] == '\n')
		i++;
	return (i);
}

char	*ft_strjoinget(char const *s1, char const *s2)
{
	int		i;
	int		j;
	int		newsize;
	char	*newstr;

	newsize = ft_strlenget(s1) + ft_strlenget(s2);
	newstr = malloc(sizeof(char) * newsize + 1);
	if (!newstr)
		return (NULL);
	i = 0;
	j = 0;
	while (s1 && s1[j])
	{
		newstr[i++] = s1[j++];
	}
	j = 0;
	while (s2 && s2[j])
	{
		newstr[i++] = s2[j];
		if (s2[j++] == '\n')
			break ;
	}
	newstr[i] = '\0';
	free ((char *)s1);
	return (newstr);
}

int	buffer_manager(char *buffer)
{
	int	i;
	int	l;
	int	k;

	i = 0;
	l = 0;
	k = 0;
	while (buffer[i])
	{
		if (l == 1)
			buffer[k++] = buffer[i];
		if (buffer[i] == '\n')
			l = 1;
		buffer[i] = 0;
		i++;
	}
	return (l);
}

char	*get_next_line(int fd)
{
	static char	buffer[BUFFER_SIZE + 1];
	char		*line;
	int			i;

	line = NULL;
	i = 0;
	if (BUFFER_SIZE <= 0 || fd < 0)
	{
		while (buffer[i])
			buffer[i++] = 0;
		return (NULL);
	}
	while (*buffer || read(fd, buffer, BUFFER_SIZE) > 0)
	{
		line = ft_strjoinget(line, buffer);
		if (buffer_manager(buffer))
			break ;
	}
	return (line);
}
