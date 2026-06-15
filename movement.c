/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   movement.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlopes-c <jlopes-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/05 13:34:38 by jlopes-c          #+#    #+#             */
/*   Updated: 2025/05/05 13:34:38 by jlopes-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	move_right(t_data *game)
{
	if (game->map[game->py][game->px] == 'E' && game->has_collect == 0)
		end_game(game);
	else if (game->map[game->py][game->px] == '1')
		game->px -= 1;
	else
	{
		mlx_clear_window(game->mlx, game->win);
		if (game->map[game->py][game->px] == 'C')
			game->has_collect -= 1;
		game->map[game->exit_y][game->exit_x] = 'E';
		game->map[game->py][game->px] = 'P';
		game->map[game->py][game->px - 1] = '0';
		if (game->map[game->exit_y][game->exit_x]
			!= game->map[game->py][game->px])
			game->map[game->exit_y][game->exit_x] = 'E';
		game->move_counter++;
		make_map(game);
	}
}

void	move_left(t_data *game)
{
	if (game->map[game->py][game->px] == 'E' && game->has_collect == 0)
		end_game(game);
	else if (game->map[game->py][game->px] == '1')
		game->px += 1;
	else
	{
		mlx_clear_window(game->mlx, game->win);
		if (game->map[game->py][game->px] == 'C')
			game->has_collect -= 1;
		game->map[game->exit_y][game->exit_x] = 'E';
		game->map[game->py][game->px] = 'P';
		game->map[game->py][game->px + 1] = '0';
		if (game->map[game->exit_y][game->exit_x]
			!= game->map[game->py][game->px])
			game->map[game->exit_y][game->exit_x] = 'E';
		game->move_counter++;
		make_map(game);
	}
}

void	move_up(t_data *game)
{
	if (game->map[game->py][game->px] == 'E' && game->has_collect == 0)
		end_game(game);
	else if (game->map[game->py][game->px] == '1')
		game->py += 1;
	else
	{
		mlx_clear_window(game->mlx, game->win);
		if (game->map[game->py][game->px] == 'C')
			game->has_collect -= 1;
		game->map[game->exit_y][game->exit_x] = 'E';
		game->map[game->py][game->px] = 'P';
		game->map[game->py + 1][game->px] = '0';
		if (game->map[game->exit_y][game->exit_x]
			!= game->map[game->py][game->px])
			game->map[game->exit_y][game->exit_x] = 'E';
		game->move_counter++;
		make_map(game);
	}
}

void	move_down(t_data *game)
{
	if (game->map[game->py][game->px] == 'E' && game->has_collect == 0)
		end_game(game);
	else if (game->map[game->py][game->px] == '1')
		game->py -= 1;
	else
	{
		mlx_clear_window(game->mlx, game->win);
		if (game->map[game->py][game->px] == 'C')
			game->has_collect -= 1;
		game->map[game->exit_y][game->exit_x] = 'E';
		game->map[game->py][game->px] = 'P';
		game->map[game->py - 1][game->px] = '0';
		if (game->map[game->exit_y][game->exit_x]
			!= game->map[game->py][game->px])
			game->map[game->exit_y][game->exit_x] = 'E';
		game->move_counter++;
		make_map(game);
	}
}
