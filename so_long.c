/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlopes-c <jlopes-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/23 10:53:30 by jlopes-c          #+#    #+#             */
/*   Updated: 2025/05/07 12:35:52 by jlopes-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	free_error(t_data *game)
{
	if (game->map)
		free_map(game->map);
	exit_message("Map invalid", 1);
}

void	exit_message(char *str, int status)
{
	ft_printf("%s", str);
	exit(status);
}

static void	file_checker(char *file_name)
{
	file_name = file_name + (ft_strlen(file_name) - 4);
	if (ft_strncmp(file_name, ".ber", 4))
		exit_message("Missing .ber", 1);
}

int	main(int argc, char **argv)
{
	t_data	game;

	if (argc != 2)
		exit_message("Arg error", 1);
	ft_bzero(&game, sizeof(t_data));
	file_checker(argv[1]);
	game.map = get_map(argv[1]);
	if (!check_valid(&game))
		free_error(&game);
	flood_fill(&game, find_py_alone(game.map), find_px_alone(game.map));
	if (!check_after_fill(game.map))
		free_error(&game);
	free_map(game.map);
	game.map = get_map(argv[1]);
	init_game(&game);
	move_handler(&game);
	mlx_loop(game.mlx);
	return (0);
}
