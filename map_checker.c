/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map_checker.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlopes-c <jlopes-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/06 15:56:27 by jlopes-c          #+#    #+#             */
/*   Updated: 2025/05/07 11:54:16 by jlopes-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

static int	check_rectangle(char **map)
{
	int	i;

	i = 0;
	if (!map)
		return (0);
	while (map[i])
	{
		if (ft_strlen(map[0]) != ft_strlen(map[i]))
			return (0);
		i++;
	}
	return (1);
}

static int	check_walls(char **map)
{
	int	x;
	int	y;
	int	len;

	x = 0;
	y = 0;
	while (map[y])
		y++;
	while (map[0][x] != '\0' && map[y - 1][x] != '\0')
	{
		if (map[0][x] != '1' || map[y - 1][x] != '1')
			return (0);
		x++;
	}
	y = 1;
	len = ft_strlen(map[y]);
	while (map[y])
	{
		if (map[y][0] != '1' || map[y][len - 1] != '1')
			return (0);
		y++;
	}
	return (1);
}

static int	check_assets(t_data *game)
{
	int	x;
	int	y;

	y = 0;
	game->has_collect = 0;
	game->has_player = 0;
	game->has_exit = 0;
	while (game->map[y])
	{
		x = 0;
		while (game->map[y][x])
		{
			if (game->map[y][x] == 'P')
				game->has_player++;
			if (game->map[y][x] == 'C')
				game->has_collect++;
			if (game->map[y][x] == 'E')
				game->has_exit++;
			x++;
		}
		y++;
	}
	if (game->has_collect < 1 || game->has_player != 1 || game->has_exit != 1)
		return (0);
	return (1);
}

static int	valid_assets(char **map)
{
	int	x;
	int	y;

	x = 0;
	y = 0;
	while (map[y])
	{
		x = 0;
		while (map[y][x])
		{
			if (map[y][x] != '1' && map[y][x] != '0' && map[y][x] != 'P' &&
				map[y][x] != 'E' && map[y][x] != 'C')
				return (0);
			x++;
		}
		y++;
	}
	return (1);
}

int	check_valid(t_data *game)
{
	if (check_rectangle(game->map) && check_walls(game->map)
		&& check_assets(game) && valid_assets(game->map))
		return (1);
	return (0);
}
