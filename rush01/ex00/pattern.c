/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <paboute@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/14 12:31:23 by paboute           #+#    #+#             */
/*   Updated: 2024/09/15 18:51:46 by paboute          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
int	fill_case(int grid[4][4], int row, int col);

void	check_if_1_for_constraint(int grid[4][4], int constraint[4][4])
{
	int	column;
	int	row;

	row = 0;
	while (row < 4)
	{
		column = 0;
		while (column < 4)
		{
			if (constraint[row][column] == 1 && !fill_case(grid, row, column))
				grid[row][column] = 4;
			if (constraint[row][column] == 4 && !fill_case(grid, row, column))
			{
				grid[row][column] = 1;
			}
			column++;
		}
		row++;
	}
}
