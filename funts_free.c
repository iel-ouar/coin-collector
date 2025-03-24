/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   funts_free.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-ouar <iel-ouar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/20 18:19:26 by iel-ouar          #+#    #+#             */
/*   Updated: 2025/03/21 11:44:46 by iel-ouar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	ft_free_all(t_data *data)
{
	ft_free(data->map);
	mlx_destroy_image(data->mlx, data->coin);
	mlx_destroy_image(data->mlx, data->player_left);
	mlx_destroy_image(data->mlx, data->player_right);
	mlx_destroy_image(data->mlx, data->player_left_b);
	mlx_destroy_image(data->mlx, data->player_right_b);
	mlx_destroy_image(data->mlx, data->wall);
	mlx_destroy_image(data->mlx, data->door_clos);
	mlx_destroy_image(data->mlx, data->door_op);
	mlx_destroy_image(data->mlx, data->backg);
	mlx_destroy_window(data->mlx, data->win);
	mlx_destroy_display(data->mlx);
	free(data->mlx);
}

void	ft_free(char **arry)
{
	int	i;

	i = 0;
	while (arry[i])
	{
		free(arry[i]);
		i++;
	}
	free(arry);
}

void	ft_free_map_error(char *str, t_data *data)
{
	ft_free(data->map);
	message_error(str);
}

void	ft_free_copie(char **str, int last)
{
	while (last >= 0)
	{
		free(str[last]);
		last--;
	}
	free(str);
}

void	message_error(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		write(2, &str[i], 1);
		i++;
	}
	exit (1);
}
