/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mov_up_down.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-ouar <iel-ouar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/20 18:23:20 by iel-ouar          #+#    #+#             */
/*   Updated: 2025/03/21 11:54:59 by iel-ouar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	how_put_image(t_data *data)
{
	if (data->reight == 1)
		put_image(data, data->player_right);
	else
		put_image(data, data->player_left);
}

void	player_move_door_down(t_data *data)
{
	data->y_player += 64;
	data->mov++;
	ft_printf("the number of movements is => %d\n", data->mov);
	if (data->reight == 1)
		mlx_put_image_to_window(data->mlx, data->win,
			data->player_right_b, data->x_player, data->y_player);
	else
		mlx_put_image_to_window(data->mlx, data->win,
			data->player_left_b, data->x_player, data->y_player);
}

void	player_move_door_up(t_data *data)
{
	data->y_player -= 64;
	data->mov++;
	ft_printf("the number of movements is => %d\n", data->mov);
	if (data->reight == 1)
		mlx_put_image_to_window(data->mlx, data->win,
			data->player_right_b, data->x_player, data->y_player);
	else
		mlx_put_image_to_window(data->mlx, data->win,
			data->player_left_b, data->x_player, data->y_player);
}

void	to_up(t_data *data)
{
	if (data->map[d(data->y_player)][d(data->x_player)] != 'E')
		put_image(data, data->backg);
	else if (data->map[dm(data->y_player)][d(data->x_player)] != '1')
		put_image(data, data->door_clos);
	if (data->map[dm(data->y_player)][d(data->x_player)] == 'E')
	{
		if (data->count <= 0)
			door_open_exit(data);
		player_move_door_up(data);
		return ;
	}
	else if (data->map[dm(data->y_player)][d(data->x_player)] != '1')
	{
		if (data->map[dm(data->y_player)][d(data->x_player)] == 'C')
			data->count = ft_open_door(data, dm(data->y_player),
					d(data->x_player));
		data->y_player -= 64;
		data->mov++;
		ft_printf("the number of movements is => %d\n", data->mov);
	}
	if (data->map[d(data->y_player)][d(data->x_player)] != 'E')
		how_put_image(data);
	else
		return ;
}

void	to_down(t_data *data)
{
	if (data->map[d(data->y_player)][d(data->x_player)] != 'E')
		put_image(data, data->backg);
	else if (data->map[dp(data->y_player)][d(data->x_player)] != '1')
		put_image(data, data->door_clos);
	if (data->map[dp(data->y_player)][d(data->x_player)] == 'E')
	{
		if (data->count <= 0)
			door_open_exit(data);
		player_move_door_down(data);
		return ;
	}
	else if (data->map[dp(data->y_player)][d(data->x_player)] != '1')
	{
		if (data->map[dp(data->y_player)][d(data->x_player)] == 'C')
			data->count = ft_open_door(data, dp(data->y_player),
					d(data->x_player));
		data->y_player += 64;
		data->mov++;
		ft_printf("the number of movements is => %d\n", data->mov);
	}
	if (data->map[d(data->y_player)][d(data->x_player)] != 'E')
		how_put_image(data);
	else
		return ;
}
