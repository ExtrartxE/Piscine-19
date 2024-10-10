/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush02.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <paboute@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/22 14:43:48 by paboute           #+#    #+#             */
/*   Updated: 2024/09/22 14:58:15 by paboute          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef RUSH02_H
# define RUSH02_H

# include <stdlib.h>
# include <unistd.h>
# include <fcntl.h>
# include <stdio.h>

int		ft_strlen(char *str);
void	ft_putstr(char *str);
char	*ft_strcat(char *dest, char *src);
int		check_number(char *av);
int		check_argv(int ac, char **av);
void	check_error(int ac, char **av);
void	print_dict(char *dict);
void	store_dict(char *buffer);

//typedef char * dictionnaire;

#endif
