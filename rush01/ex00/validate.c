/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <paboute@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/14 12:31:23 by paboute           #+#    #+#             */
/*   Updated: 2024/09/15 20:58:51 by gvaudet          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
void	ft_putstr(char *str);
int		ft_strlen(char	*str);
int		check_in_user_format(char *input);

int	validate_input(int argc, char **argv)
{
	if (argc != 2)
	{
		ft_putstr("Error\n");
		return (1);
	}
	if (check_in_user_format(argv[1]))
	{
		ft_putstr("Error\n");
		return (1);
	}
	return (0);
}
