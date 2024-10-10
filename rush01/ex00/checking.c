/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checking.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <paboute@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/14 12:31:23 by paboute           #+#    #+#             */
/*   Updated: 2024/09/15 20:16:25 by gvaudet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
void	ft_putstr(char *str);
int		ft_strlen(char *str);

int	check_range(char c)
{
	if (c < '1' || c > '4')
	{
		ft_putstr("Error\n");
		return (1);
	}
	return (0);
}

int	check_spaces(char c)
{
	if (c != ' ')
	{
		ft_putstr("Error\n");
		return (1);
	}
	return (0);
}

int	check_input_len(char *input)
{
	if (ft_strlen(input) != 31)
	{
		ft_putstr("Error\n");
		return (1);
	}
	return (0);
}

int	check_in_user_format(char *input)
{
	int	i;

	i = 0;
	if (check_input_len(input))
		return (1);
	while (input[i] != '\0')
	{
		if (i % 2 == 0)
		{
			if (check_range(input[i]))
				return (1);
		}
		else
		{
			if (check_spaces(input[i]))
				return (1);
		}
		i++;
	}
	return (0);
}

int	fill_case(int grid[4][4], int row, int col)
{
	if (grid[row][col] != 0)
		return (1);
	return (0);
}
