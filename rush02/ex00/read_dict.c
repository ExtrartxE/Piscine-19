/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   use_dict.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fkrakow <fkrakow@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/21 17:14:46 by fkrakow           #+#    #+#             */
/*   Updated: 2024/09/22 15:10:21 by paboute          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "rush02.h"

void	print_dict(char *dict)
{
	int	n;

	n = 0;
	while (dict[n] != '\0')
	{
		write(1, &dict[n++], 1);
	}
}

void	store_dict(char *buffer)
{
	int		dict;
	int		diagnostic;

	dict = open("numbers.dict", O_RDONLY);
	read(dict, buffer, 690);
	buffer[690] = '\0';
	close(dict);
}
