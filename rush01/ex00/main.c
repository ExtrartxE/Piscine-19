/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <paboute@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/14 12:31:23 by paboute           #+#    #+#             */
/*   Updated: 2024/09/15 20:47:38 by gvaudet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <stdio.h>
#include <unistd.h>

// Basics funcions
void	ft_putstr(char *str);
int		ft_strlen(char	*str);
// Generate arrays functions
void	generate_user_input_array(int array_to_fill[4][4], char *input);
void	generate_all_simple_array(int *arrays[4], int input[4][4]);
void	init_puzzle(int grid[4][4]);
// Checking functions
int		validate_input(int argc, char **argv);
int		check_opposite_values(void);
int		comp_opp_val(int first_array[4], int second_array[4]);
// Printing
void	print_array(int array[4][4]);
// Pattern
void	check_if_1_for_constraint(int grid[4][4], int constraint[4][4]);

int	main(int argc, char **argv)
{
	int	puzzle[4][4];
	int	user_input[4][4];
	int	colup[4];
	int	col_down[4];
	int	left_row[4];
	int	right_row[4];
	int	*arrays[4] = {colup, col_down, left_row, right_row};

	if (validate_input(argc, argv))
		return (1);
	generate_user_input_array(user_input, argv[1]);
	generate_all_simple_array(arrays, user_input);
	if (comp_opp_val(colup, col_down) || comp_opp_val(left_row, right_row))
		return (1);
	init_puzzle(puzzle);
	check_if_1_for_constraint(puzzle, user_input);
	print_array(puzzle);
	return (0);
}
