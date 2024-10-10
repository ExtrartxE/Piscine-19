/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcat.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/08 10:39:18 by paboute           #+#    #+#             */
/*   Updated: 2024/09/08 15:38:47 by paboute          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strcat(char *dest, char *src)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (dest[i] != '\0')
		i++;
	while (src[j] != '\0')
	{
		dest[i] = src[j];
		i++;
		j++;
	}
	dest[i] = '\0';
	return (dest);
}

/*
#include <stdio.h>

int main(void)
{
    char firstName[] = "Pauline";
    char lastName[] = "Boute";
    char fullName[100];

    fullName[0] = '\0';
    ft_strcat(fullName, firstName);
    ft_strcat(fullName, " ");
    ft_strcat(fullName, lastName);

    printf("Nom complet: %s\n", fullName);

    return 0;
}
*/
