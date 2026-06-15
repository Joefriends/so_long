/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlopes-c <jlopes-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/23 10:54:45 by jlopes-c          #+#    #+#             */
/*   Updated: 2025/05/07 12:31:03 by jlopes-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_H
# define SO_LONG_H

# include "minilibx-linux/mlx.h"
# include <stdio.h>
# include <fcntl.h>
# include <unistd.h>
# include <stdlib.h>

# include <limits.h>
# include <ctype.h>
# include <stdarg.h>
# include <string.h>
# include <strings.h>
# include <stddef.h>
# include <signal.h>
# include "ft_print_done/ft_printf.h"
# define ESC 65307
# define ARROW_UP 65362
# define ARROW_LEFT 65361
# define ARROW_DOWN 65364
# define ARROW_RIGHT 65363
# define W 119
# define A 97
# define S 115
# define D 100
# define IMAGE_SIZE 50
# define BUFFER_SIZE 5

typedef struct s_data
{
	void	*mlx;
	void	*win;
	void	*player;
	void	*wall;
	void	*floor;
	void	*collectible;
	void	*exit;
	char	**map;
	int		px;
	int		py;
	int		row;
	int		collum;
	int		win_x;
	int		win_y;
	int		has_collect;
	int		has_player;
	int		has_exit;
	int		move_counter;
	int		gameover;
	int		temp;
	int		exit_x;
	int		exit_y;
}				t_data;

//Aux Functions
char			*ft_strjoin(char const *s1, char const *s2);
size_t			ft_strlen(const char *s);
char			*ft_strdup(const char *s);
int				ft_strncmp(const char *s1, const char *s2, size_t n);
void			ft_bzero(void *s, size_t n);
//Check Out of Bounds Functions
int				find_py_alone(char **map);
int				find_px_alone(char **map);
int				check_after_fill(char **map);
void			flood_fill(t_data *game, int y, int x);

//Split 
void			ft_free(char **argv);
char			**ft_split(char const *s, char c);
// Get Next Line Functions
static size_t	ft_strlenget(const char *s);
char			*ft_strjoinget(char const *s1, char const *s2);
int				buffer_manager(char *buffer);
char			*get_next_line(int fd);

// Exit Game Functions (stuff in free everything)
void			free_map(char **map);
void			free_assets(t_data *game, char *str);
int				exit_game(t_data *game);
int				end_game(t_data *game);
void			free_error(t_data *game);
void			exit_message(char *str, int status);

// Hooks

void			move_handler(t_data *game);

//Initialize Stuff
void			get_pxy(t_data *game);
void			get_exitxy(t_data *game);
void			init_game(t_data *game);

//Map Checker
int				check_valid(t_data *game);

//Player Movement
void			move_right(t_data *game);
void			move_left(t_data *game);
void			move_up(t_data *game);
void			move_down(t_data *game);

//Obtain Map
char			**get_map(char *map_file);

//Put on window
void			put_image(t_data *data, void *image, int x, int y);
int				make_map(t_data *game);

#endif