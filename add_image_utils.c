/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   add_image_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-ouar <iel-ouar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/21 10:50:58 by iel-ouar          #+#    #+#             */
/*   Updated: 2025/03/21 12:03:39 by iel-ouar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	door_open_exit(t_data *data)
{
	ft_printf("******   YOU WIN   ******\n");
	ft_free_all(data);
	exit(0);
}

void	put_image(t_data *data, void *img)
{
	mlx_put_image_to_window(data->mlx, data->win, img,
		data->x_player, data->y_player);
}

int	open_file(char *av)
{
	int	fd;

	fd = open(av, O_RDONLY);
	if (fd < 0)
		message_error("Error\nThere is no file with this name !!\n");
	return (fd);
}
