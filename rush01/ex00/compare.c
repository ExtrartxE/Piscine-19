/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <paboute@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/14 12:31:23 by paboute           #+#    #+#             */
/*   Updated: 2024/09/15 18:40:57 by paboute          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
void	ft_putstr(char *str);

int	comp_opp_val(int first_array[4], int second_array[4])
{
	int	i;

	i = 0;
	while (i < 4)
	{
		if (first_array[i] == second_array[i] && first_array[i] != 2)
		{
			ft_putstr("Error\n");
			return (1);
		}
		i++;
	}
	return (0);
}
