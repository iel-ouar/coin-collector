/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-ouar <iel-ouar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/14 21:51:24 by iel-ouar          #+#    #+#             */
/*   Updated: 2025/03/21 11:49:10 by iel-ouar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SO_LONG_H
# define SO_LONG_H
# include <mlx.h>
# include <unistd.h>
# include <stdlib.h>
# include "get_next_line/get_next_line.h"
# include "ft_printf/ft_printf.h"
# include <stdio.h>

typedef struct s_data
{
	void	*mlx;
	void	*player_right;
	void	*player_left;
	void	*player_right_b;
	void	*player_left_b;
	void	*win;
	int		x_player;
	int		y_player;
	int		width;
	int		height;
	void	*wall;
	void	*backg;
	void	*coin;
	void	*door_op;
	void	*door_clos;
	char	**map;
	int		count;
	int		mov;
	int		reight;
	int		x_door;
	int		y_door;
}	t_data;

typedef struct s_map
{
	int		lenth_width;
	int		lenth_height;
	int		x_p;
	int		y_p;
	char	**map_check;
	int		p;
	int		c;
	int		e;
}	t_map;
void	ft_free(char **arry);
void	ft_free_all(t_data *data);
char	**ft_split(char *s, char c);
void	message_error(char *str);
void	ft_free_map_error(char *str, t_data *data);
int		d(int cord);
int		dm(int cord);
int		dp(int cord);
void	door_open_exit(t_data *data);
int		ft_open_door(t_data *data, int y, int x);
void	put_image(t_data *data, void *img);
void	player_move_door_down(t_data *data);
void	player_move_door_up(t_data *data);
void	player_move_door_reight(t_data *data);
void	player_move_door_left(t_data *data);
void	how_put_image(t_data *data);
void	to_down(t_data *data);
void	to_up(t_data *data);
void	to_left(t_data *data);
void	to_right(t_data *data);
int		handle_input(int keysym, t_data *data);
int		open_file(char *av);
void	check_all_lines(char *str, int last);
char	**read_map(char *av);
int		is_correct(char *av, char *str);
void	check_file_map_valide(char *av);
void	path_of_image(t_data *data);
void	put_image_window(char c, int x, int y, t_data *data);
void	fill_the_window(t_data *data);
int		ft_strlen_height(char **map);
void	initial_vars(t_data *data);
int		close_window(t_data *data);
void	ft_free_copie(char **str, int last);
void	copie_map(t_map *map, char **arry_str);
void	count_components(char c, t_map *map, int y, int x);
void	check_p_e_c(t_data *data, t_map *map);
int		ft_map_strlen(char *str, int last);
int		ft_map_strlen_wall(char *str);
void	check_map_rectang(t_data *data, t_map *map);
void	check_fload_fill(t_map *map, int y, int x);
int		check_correct_path(t_map *map);
void	check_map(t_data *data);

#endif