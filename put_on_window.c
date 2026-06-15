/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   put_on_window.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlopes-c <jlopes-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/01 12:50:23 by jlopes-c          #+#    #+#             */
/*   Updated: 2025/05/01 12:50:23 by jlopes-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	put_image(t_data *data, void *image, int x, int y)
{
	mlx_put_image_to_window
		(data->mlx, data->win, image, x * IMAGE_SIZE, y * IMAGE_SIZE);
}

static void	put_player(t_data *data, void *image, int x, int y)
{
	data->px = x;
	data->py = y;
	put_image(data, image, x, y);
}

static void	put_exit(t_data *data, void *image, int x, int y)
{
	data->exit_x = x;
	data->exit_y = y;
	put_image(data, image, x, y);
}

void	place_asset(t_data *game, int x, int y)
{
	if (game->map[y][x] == '1')
		put_image(game, game->wall, x, y);
	else if (game->map[y][x] == '0')
		put_image(game, game->floor, x, y);
	else if (game->map[y][x] == 'P')
		put_player(game, game->player, x, y);
	else if (game->map[y][x] == 'C')
		put_image(game, game->collectible, x, y);
	else if (game->map[y][x] == 'E')
		put_exit(game, game->exit, x, y);
}

int	make_map(t_data *game)
{
	int	x;
	int	y;

	x = 0;
	y = 0;
	while (game->map[y])
	{
		x = 0;
		while (game->map[y][x])
		{
			place_asset(game, x, y);
			x++;
		}
		y++;
	}
	return (0);
}
