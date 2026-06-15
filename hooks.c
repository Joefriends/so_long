/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   hooks.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlopes-c <jlopes-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/06 15:14:13 by jlopes-c          #+#    #+#             */
/*   Updated: 2025/05/06 15:14:13 by jlopes-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

static void	key_hooks(int keycode, t_data *game)
{
	if (keycode == W || keycode == ARROW_UP)
	{
		game->py -= 1;
		move_up(game);
	}
	else if (keycode == A || keycode == ARROW_LEFT)
	{
		game->px -= 1;
		move_left(game);
	}
	else if (keycode == S || keycode == ARROW_DOWN)
	{
		game->py += 1;
		move_down(game);
	}
	else if (keycode == D || keycode == ARROW_RIGHT)
	{
		game->px += 1;
		move_right(game);
	}
}

static int	keypress(int keycode, t_data *game)
{
	int	temp;

	temp = game->move_counter;
	if (keycode == ESC)
		exit_game(game);
	else if (game->gameover && game->has_player == 0
		&& game->has_collect == 0)
		end_game(game);
	else if (!game->gameover)
	{
		key_hooks(keycode, game);
		if (temp != game->move_counter)
			ft_printf("moves: %d\n", game->move_counter);
	}
	return (0);
}

void	move_handler(t_data *game)
{
	mlx_hook(game->win, 9, 1L << 21, make_map, game);
	mlx_hook(game->win, 17, 1L << 17, exit_game, game);
	mlx_hook(game->win, 2, 1L << 0, keypress, game);
}
