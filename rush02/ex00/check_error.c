/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_error.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <paboute@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/22 13:17:06 by paboute           #+#    #+#             */
/*   Updated: 2024/09/22 15:10:41 by paboute          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush02.h"

int	check_number(char *av)
{
	int	i;

	i = 0;
	if (ft_strlen(av) == 0)
		return (0);
	while (av[i])
	{
		if (av[i] < '0' || av[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

int	check_argv(int ac, char **av)
{
	if (ac == 3)
	{
		return (0);
	}
	else if (ac == 2)
	{
		if (check_number(av[1]) == 0)
			return (0);
		return (1);
	}
	else
	{
		return (0);
	}
}
