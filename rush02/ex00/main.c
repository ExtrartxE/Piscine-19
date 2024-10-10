/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <paboute@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/22 15:16:24 by paboute           #+#    #+#             */
/*   Updated: 2024/09/22 19:17:01 by paboute          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush02.h"
#include <stdio.h>

int	main(int argc, char **argv)
{
	char	*buffer;

	if (check_argv(argc, argv) == 0)
	{
		ft_putstr("Error\n");
		return (1);
	}
	else
	{
		buffer = malloc(691 * sizeof(char));
		store_dict(buffer);
		free(buffer);
		return (0);
	}
}
