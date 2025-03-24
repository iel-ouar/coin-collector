/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mov_right_left.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-ouar <iel-ouar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/20 18:27:51 by iel-ouar          #+#    #+#             */
/*   Updated: 2025/03/21 11:55:29 by iel-ouar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	ft_open_door(t_data *data, int y, int x)
{
	data->count--;
	data->map[y][x] = '0';
	if (data->count == 0)
		mlx_put_image_to_window(data->mlx, data->win,
			data->door_op, data->x_door, data->y_door);
	return (data->count);
}

void	player_move_door_left(t_data *data)
{
	data->x_player -= 64;
	data->mov++;
	ft_printf("the number of movements is => %d\n", data->mov);
	mlx_put_image_to_window(data->mlx, data->win,
		data->player_left_b, data->x_player, data->y_player);
	data->reight = 0;
}

void	player_move_door_reight(t_data *data)
{
	data->x_player += 64;
	data->mov++;
	ft_printf("the number of movements is => %d\n", data->mov);
	mlx_put_image_to_window(data->mlx, data->win,
		data->player_right_b, data->x_player, data->y_player);
	data->reight = 1;
}

void	to_right(t_data *data)
{
	if (data->map[d(data->y_player)][d(data->x_player)] != 'E')
		put_image(data, data->backg);
	else if (data->map[d(data->y_player)][dp(data->x_player)] != '1')
		put_image(data, data->door_clos);
	if (data->map[d(data->y_player)][dp(data->x_player)] == 'E')
	{
		if (data->count <= 0)
			door_open_exit(data);
		player_move_door_reight(data);
		return ;
	}
	else if (data->map[d(data->y_player)][dp(data->x_player)] != '1')
	{
		if (data->map[d(data->y_player)][dp(data->x_player)] == 'C')
			data->count = ft_open_door(data, d(data->y_player),
					dp(data->x_player));
		data->x_player += 64;
		data->mov++;
		ft_printf("the number of movements is => %d\n", data->mov);
	}
	if (data->map[d(data->y_player)][d(data->x_player)] != 'E')
		put_image(data, data->player_right);
	else
		return ;
	data->reight = 1;
}

void	to_left(t_data *data)
{
	if (data->map[d(data->y_player)][d(data->x_player)] != 'E')
		put_image(data, data->backg);
	else if (data->map[d(data->y_player)][dm(data->x_player)] != '1')
		put_image(data, data->door_clos);
	if (data->map[d(data->y_player)][dm(data->x_player)] == 'E')
	{
		if (data->count <= 0)
			door_open_exit(data);
		player_move_door_left(data);
		return ;
	}
	else if (data->map[d(data->y_player)][dm(data->x_player)] != '1')
	{
		if (data->map[d(data->y_player)][dm(data->x_player)] == 'C')
			data->count = ft_open_door(data, d(data->y_player),
					dm(data->x_player));
		data->x_player -= 64;
		data->mov++;
		ft_printf("the number of movements is => %d\n", data->mov);
	}
	if (data->map[d(data->y_player)][d(data->x_player)] != 'E')
		put_image(data, data->player_left);
	else
		return ;
	data->reight = 0;
}
