/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   make_dict_array.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <paboute@student.s19.be>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/22 18:57:54 by paboute           #+#    #+#             */
/*   Updated: 2024/09/22 18:57:57 by paboute          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include "rush02.h"
/*
void	print_array(char **dictionnaire, int n)
{
	int	i;
	int	m;

	i = 0;
	while (i < 2)
	{
		m = 0;
		while (dictionnaire[n][m] != '\0')
		{
			write(1, &dictionnaire[n][m], 1);
			m++;
		}
		i++;
	}
}

void	fill_dict_array(char *buffer, char **dictionnaire)
{
	int	i;
	int	n;
	int	m;

	while (buffer[i])
	{
		m = 0;
		if (buffer[i] >= 'a' && buffer[i] <= 'z')
		{
			dictionnaire[n][m] = buffer[i];
			m++; 
		}
		if (buffer[i] == '\n')
		{
			dictionnaire[n][m] = '\0';
			m = 0;
			n++;
		i++;
	}
	print_array(dictionnaire, n);
}



void	make_dict_array(char *buffer)
{
	int	i;
	int	n;
	int	m;
	mot ** dictionnaire;

	n = 0;
	dictionnaire = malloc(40 * sizeof(mot));
	while (buffer[i])
	{
		m = 0;
		if (buffer[i] >= 'a' && buffer[i] <= 'z')
		{
			m++; 
		}
		if (buffer[i] == '\n')
		{
			dictionnaire[n] = malloc(m + 1 * sizeof(char));
			m = 0;
			n++;
		}
		i++;
	}
	fill_dict_array(buffer, *dictionnaire);
}
*/
