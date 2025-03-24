/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file_check.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: iel-ouar <iel-ouar@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/20 18:30:51 by iel-ouar          #+#    #+#             */
/*   Updated: 2025/03/21 12:05:22 by iel-ouar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	d(int cord)
{
	return (cord / 64);
}

int	dm(int cord)
{
	return ((cord / 64) - 1);
}

int	dp(int cord)
{
	return ((cord / 64) + 1);
}

int	is_correct(char *av, char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (av[i] != str[i])
			return (0);
		i++;
	}
	if (av[i] == '\0')
		return (1);
	return (0);
}

void	check_file_map_valide(char *av)
{
	while (*av)
	{
		if (*av == '.')
		{
			if (is_correct(av, ".ber"))
				return ;
		}
		av++;
	}
	message_error("Error\nIncorrect name !!\n");
}
