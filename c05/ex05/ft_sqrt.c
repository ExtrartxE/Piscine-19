/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/16 12:15:12 by paboute           #+#    #+#             */
/*   Updated: 2024/09/16 12:15:27 by paboute          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_sqrt(int nb)
{
	int	i;

	i = 2;
	if (nb <= 0)
		return (0);
	if (nb == 1)
		return (1);
	while (i < (nb / i) && i < 46341)
		i++;
	if (nb == (i * i))
		return (i);
	return (0);
}

/*
#include <stdio.h>

int main(void)
{
    int nb;
    printf("Entrez un nombre: ");
    scanf("%d", &nb);
    printf("La racine carrée de %d est %d.\n", nb, ft_sqrt(nb));
    return 0;
}
*/
