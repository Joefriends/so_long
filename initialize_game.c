/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   initialize_game.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlopes-c <jlopes-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/06 15:44:41 by jlopes-c          #+#    #+#             */
/*   Updated: 2025/05/06 15:44:41 by jlopes-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

static void	get_window_size(t_data *data)
{
	int	i;

	data->win_x = ft_strlen(data->map[0]) * IMAGE_SIZE;
	i = 0;
	while (data->map[i])
		i++;
	data->win_y = i * IMAGE_SIZE;
}

static void	get_assets(t_data *data)
{
	data->player = mlx_xpm_file_to_image
		(data->mlx, "textures/player.xpm", &data->row, &data->collum);
	if (!data->player)
		free_assets(data, "Player xpm error!\n");
	data->floor = mlx_xpm_file_to_image
		(data->mlx, "textures/floor.xpm", &data->row, &data->collum);
	if (!data->floor)
		free_assets(data, "Floor xpm error!\n");
	data->wall = mlx_xpm_file_to_image
		(data->mlx, "textures/wall.xpm", &data->row, &data->collum);
	if (!data->wall)
		free_assets(data, "Wall xpm error!\n");
	data->collectible = mlx_xpm_file_to_image
		(data->mlx, "textures/collectible.xpm", &data->row, &data->collum);
	if (!data->collectible)
		free_assets(data, "Collectible xpm error!\n");
	data->exit = mlx_xpm_file_to_image
		(data->mlx, "textures/exit.xpm", &data->row, &data->collum);
	if (!data->exit)
		free_assets(data, "Exit xpm error!\n");
}

void	get_pxy(t_data *game)
{
	int	x;
	int	y;

	y = 0;
	while (game->map[y])
	{
		x = 0;
		while (game->map[y][x])
		{
			if (game->map[y][x] == 'P')
			{
				game->px = x;
				game->py = y;
			}
			x++;
		}
		y++;
	}
}

void	get_exitxy(t_data *game)
{
	int	x;
	int	y;

	y = 0;
	while (game->map[y])
	{
		x = 0;
		while (game->map[y][x])
		{
			if (game->map[y][x] == 'P')
			{
				game->exit_x = x;
				game->exit_y = y;
			}
			x++;
		}
		y++;
	}
}

void	init_game(t_data *game)
{
	game->mlx = NULL;
	game->win = NULL;
	game->wall = NULL;
	game->floor = NULL;
	game->player = NULL;
	game->collectible = NULL;
	game->exit = NULL;
	game->move_counter = 0;
	game->gameover = 0;
	game->mlx = mlx_init();
	get_window_size(game);
	game->win = mlx_new_window(game->mlx, game->win_x, game->win_y, "so long" );
	get_assets(game);
	make_map(game);
}
