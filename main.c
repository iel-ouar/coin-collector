/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-ouar <iel-ouar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/14 21:51:27 by iel-ouar          #+#    #+#             */
/*   Updated: 2025/03/24 12:59:24 by iel-ouar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	close_window(t_data *data)
{
	ft_free_all(data);
	exit (0);
}

int	handle_input(int keysym, t_data *data)
{
	if (keysym == 65307)
	{
		ft_free_all(data);
		exit (0);
	}
	else if (keysym == 97 || keysym == 65361)
		to_left(data);
	else if (keysym == 100 || keysym == 65363)
		to_right(data);
	else if (keysym == 119 || keysym == 65362)
		to_up(data);
	else if (keysym == 115 || keysym == 65364)
		to_down(data);
	return (0);
}

void	initial_vars(t_data *data)
{
	data->count = 0;
	data->x_player = 0;
	data->y_player = 0;
	data->mov = 0;
	data->reight = 1;
	path_of_image(data);
}

int	main(int ac, char **av)
{
	t_data	data;

	if (ac != 2)
		return (1);
	check_file_map_valide(av[1]);
	data.map = read_map(av[1]);
	if (data.map != NULL)
	{
		check_map(&data);
		data.mlx = mlx_init();
		if (!data.mlx)
			ft_free_map_error("Eroor\nConnection faild\n", &data);
		initial_vars(&data);
		data.win = mlx_new_window(data.mlx,
				data.width * 64, data.height * 64, "so_long");
		fill_the_window(&data);
		mlx_hook(data.win, 17, 0, close_window, &data);
		mlx_key_hook(data.win, handle_input, &data);
		mlx_loop(data.mlx);
	}
}
