/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map_check_1.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-ouar <iel-ouar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/20 18:32:46 by iel-ouar          #+#    #+#             */
/*   Updated: 2025/03/21 11:58:08 by iel-ouar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	copie_map(t_map *map, char **arry_str)
{
	int (y), (x);
	y = ((x = 0), 0);
	map->map_check = malloc((map->lenth_height + 1) * sizeof(char *));
	if (!map->map_check)
		return ;
	while (y < map->lenth_height)
	{
		map->map_check[y] = malloc((map->lenth_width * sizeof(char)) + 1);
		if (!map->map_check[y])
		{
			ft_free_copie(map->map_check, y);
			return ;
		}
		x = 0;
		while (arry_str[y][x] != '\0')
		{
			map->map_check[y][x] = arry_str[y][x];
			x++;
		}
		map->map_check[y][x] = '\0';
		y++;
	}
	map->map_check[y] = NULL;
}

void	check_p_e_c(t_data *data, t_map *map)
{
	int	x;
	int	y;

	y = 0;
	while (y < data->height)
	{
		x = 0;
		while (x < data->width)
		{
			count_components(data->map[y][x], map, y, x);
			x++;
		}
		y++;
	}
	if ((map->p != 1) || (map->e != 1) || (map->c < 1))
		ft_free_map_error("Error\nMap is not valid !!\n", data);
}

int	ft_strlen_height(char **map)
{
	int	i;

	i = 0;
	while (map[i])
		i++;
	return (i);
}

void	check_map_rectang(t_data *data, t_map *map)
{
	int	x;
	int	y;

	y = 0;
	x = data->width;
	while (data->map[y])
	{
		map->lenth_width = 0;
		if ((y == 0) || (y == data->height - 1))
			map->lenth_width = ft_map_strlen_wall(data->map[y]);
		else
			map->lenth_width = ft_map_strlen(data->map[y], x);
		if (map->lenth_width != x)
			ft_free_map_error("Error\nMap is not valid !!\n", data);
		y++;
	}
}

void	check_map(t_data *data)
{
	t_map	map;

	data->height = ft_strlen_height(data->map);
	data->width = ft_strlen(data->map[0]);
	if (data->height == data->width)
		ft_free_map_error("Error\nMap is not valid !!\n", data);
	map.c = 0;
	map.e = 0;
	map.p = 0;
	map.x_p = 0;
	map.y_p = 0;
	check_map_rectang(data, &map);
	check_p_e_c(data, &map);
	map.lenth_height = data->height;
	map.lenth_width = data->width;
	copie_map(&map, data->map);
	if (!(map.map_check))
		ft_free_map_error("Error\nMap is not valid !!\n", data);
	check_fload_fill(&map, map.y_p, map.x_p);
	if (check_correct_path(&map) == -1)
	{
		ft_free(map.map_check);
		ft_free_map_error("Error\nMap is not valid !!\n", data);
	}
	ft_free(map.map_check);
}
