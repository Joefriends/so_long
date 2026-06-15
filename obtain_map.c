/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   obtain_map.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlopes-c <jlopes-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/01 12:50:38 by jlopes-c          #+#    #+#             */
/*   Updated: 2025/05/07 12:13:02 by jlopes-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

static void	check_newlines(int fd)
{
	char	*line;
	int		line_len;

	line = get_next_line(fd);
	while (line)
	{
		line_len = ft_strlen(line);
		if (line[0] == '\n' && line_len == 1)
		{
			free(line);
			close(fd);
			exit_message("Empty line", 1);
		}
		free(line);
		line = get_next_line(fd);
	}
}

char	**get_map(char *map_file)
{
	char	*line;
	char	**real_map;
	char	*temp;
	char	*map_temp;
	int		fd;

	fd = open(map_file, O_RDONLY);
	if (fd < 0)
		return (NULL);
	check_newlines(open(map_file, O_RDONLY));
	map_temp = ft_strdup("");
	while (line)
	{
		line = get_next_line(fd);
		if (!line)
			break ;
		temp = map_temp;
		map_temp = ft_strjoin(temp, line);
		free(line);
		free(temp);
	}
	real_map = ft_split(map_temp, '\n');
	free(map_temp);
	close(fd);
	return (real_map);
}
