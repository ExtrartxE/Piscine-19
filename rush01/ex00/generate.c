/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   generate.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <paboute@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/14 12:31:23 by paboute           #+#    #+#             */
/*   Updated: 2024/09/15 20:27:03 by gvaudet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
void	generate_user_input_array(int array_to_fill[4][4], char *input)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (input[i])
	{
		if (i % 2 == 0)
		{
			array_to_fill[j / 4][j % 4] = input[i] - '0';
			j++;
		}
		i++;
	}
}

void	generate_simple_array(int array_to_fill[4], int row, int input[4][4])
{
	int	i;

	i = 0;
	while (i < 4)
	{
		array_to_fill[i] = input[row][i];
		i++;
	}
}

void	generate_all_simple_array(int *arrays[4], int input[4][4])
{
	int	i;

	i = 0;
	while (i < 4)
	{
		generate_simple_array(arrays[i], i, input);
		i++;
	}
}

void	init_puzzle(int grid[4][4])
{
	int	row;
	int	col;

	row = 0;
	while (row < 4)
	{
		col = 0;
		while (col < 4)
		{
			grid[row][col] = 0;
			col++;
		}
		row++;
	}
}
