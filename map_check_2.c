/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map_check_2.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-ouar <iel-ouar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/20 18:36:37 by iel-ouar          #+#    #+#             */
/*   Updated: 2025/03/20 18:37:51 by iel-ouar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	count_components(char c, t_map *map, int y, int x)
{
	if (c == 'P')
	{
		map->p++;
		map->y_p = y;
		map->x_p = x;
	}
	else if (c == 'C')
		map->c++;
	else if (c == 'E')
		map->e++;
	else if (!(c == '1' || c == '0'))
		map->p = 10;
}

int	ft_map_strlen(char *str, int last)
{
	int	i;

	i = 0;
	last--;
	if ((str[0] != '1') || (str[last] != '1'))
		return (-1);
	while (str[i])
	{
		if ((str[i] != '1') && (str[i] != '0')
			&& (str[i] != 'P') && (str[i] != 'C')
			&& (str[i] != 'E'))
			return (-1);
		i++;
	}
	return (i);
}

int	ft_map_strlen_wall(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (str[i] != '1')
			return (-1);
		i++;
	}
	return (i);
}

int	check_correct_path(t_map *map)
{
	int	y;
	int	x;

	y = 0;
	while (map->map_check[y])
	{
		x = 0;
		while (map->map_check[y][x])
		{
			if (map->map_check[y][x] != '1'
				&& map->map_check[y][x] != '0'
					&& map->map_check[y][x] != 'F')
				return (-1);
			x++;
		}
		y++;
	}
	return (0);
}

void	check_fload_fill(t_map *map, int y, int x)
{
	if (map->map_check[y][x] == '1' || map->map_check[y][x] == 'F')
		return ;
	map->map_check[y][x] = 'F';
	check_fload_fill(map, y + 1, x);
	check_fload_fill(map, y - 1, x);
	check_fload_fill(map, y, x + 1);
	check_fload_fill(map, y, x - 1);
}
