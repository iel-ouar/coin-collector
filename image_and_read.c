/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   image_and_read.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-ouar <iel-ouar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/21 10:48:51 by iel-ouar          #+#    #+#             */
/*   Updated: 2025/03/21 11:57:09 by iel-ouar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	check_all_lines(char *str, int last)
{
	if (str[last] == '\n')
	{
		free(str);
		message_error("Error\nMap is not valid !!\n");
	}
}

char	**read_map(char *av)
{
	char	*line;
	char	*all_lines;
	char	*tmp;
	int		fd;

	fd = open_file(av);
	line = "";
	all_lines = "";
	while (line)
	{
		line = get_next_line(fd);
		if (!line || line[0] == '\n')
			break ;
		tmp = all_lines;
		all_lines = ft_strjoin(tmp, line);
		if (tmp[0] != '\0')
			free(tmp);
		free (line);
	}
	free(line);
	close(fd);
	check_all_lines(all_lines, ft_strlen(all_lines) - 1);
	if (all_lines[0] == '\0')
		message_error("Error\nMap is not valid !!\n");
	return (ft_split(all_lines, '\n'));
}

void	path_of_image(t_data *data)
{
	int	width;
	int	height;

	data->wall = mlx_xpm_file_to_image(data->mlx,
			"./textures/wall.xpm", &width, &height);
	data->player_right = mlx_xpm_file_to_image(data->mlx,
			"./textures/player1.xpm", &width, &height);
	data->player_left = mlx_xpm_file_to_image(data->mlx,
			"./textures/player2.xpm", &width, &height);
	data->player_right_b = mlx_xpm_file_to_image(data->mlx,
			"./textures/player1_b.xpm", &width, &height);
	data->player_left_b = mlx_xpm_file_to_image(data->mlx,
			"./textures/player2_b.xpm", &width, &height);
	data->backg = mlx_xpm_file_to_image(data->mlx,
			"./textures/backg.xpm", &width, &height);
	data->door_clos = mlx_xpm_file_to_image(data->mlx,
			"./textures/close_door.xpm", &width, &height);
	data->door_op = mlx_xpm_file_to_image(data->mlx,
			"./textures/open_door.xpm", &width, &height);
	data->coin = mlx_xpm_file_to_image(data->mlx,
			"./textures/coin.xpm", &width, &height);
}

void	put_image_window(char c, int x, int y, t_data *data)
{
	if (c == '1')
		mlx_put_image_to_window(data->mlx, data->win, data->wall, x, y);
	else if (c == 'P')
	{
		data->x_player = x;
		data->y_player = y;
		mlx_put_image_to_window(data->mlx, data->win, data->player_right, x, y);
	}
	else if (c == 'C')
	{
		mlx_put_image_to_window(data->mlx, data->win, data->coin, x, y);
		data->count++;
	}
	else if (c == 'E')
	{
		data->x_door = x;
		data->y_door = y;
		mlx_put_image_to_window(data->mlx, data->win, data->door_clos, x, y);
	}
	else
		mlx_put_image_to_window(data->mlx, data->win, data->backg, x, y);
}

void	fill_the_window(t_data *data)
{
	int	x_pixel;
	int	y_pixel;
	int	x_map;
	int	y_map;
	int	orgin_width;

	y_map = 0;
	y_pixel = 0;
	orgin_width = data->width;
	while (data->height > 0)
	{
		x_map = 0;
		x_pixel = 0;
		while (data->width > 0)
		{
			put_image_window(data->map[y_map][x_map], x_pixel, y_pixel, data);
			x_map++;
			x_pixel = x_pixel + 64;
			data->width--;
		}
		data->width = orgin_width;
		y_map++;
		y_pixel = y_pixel + 64;
		data->height--;
	}
}
