/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/16 12:07:55 by paboute           #+#    #+#             */
/*   Updated: 2024/09/16 12:30:06 by paboute          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_recursive_factorial(int nb)
{
	if (nb == 0 || nb == 1)
		return (1);
	if (nb < 0)
		return (0);
	return (nb * ft_recursive_factorial(nb - 1));
}

/*
#include <stdio.h>

int main(void)
{
    int nb;
    printf("Entrez un nombre: ");
    scanf("%d", &nb);
    printf("Le resultat est %d.\n", ft_recursive_factorial(nb));
    return 0;
}
*/
