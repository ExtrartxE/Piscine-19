/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/16 12:05:32 by paboute           #+#    #+#             */
/*   Updated: 2024/09/16 12:06:37 by paboute          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_factorial(int nb)
{
	int		i;
	long	result;

	i = 1;
	result = 1;
	if (nb == 0 || nb == 1)
		return (1);
	if (nb < 0)
		return (0);
	while (i <= nb)
	{
		result = result * i;
		i++;
	}
	return (result);
}

/*
#include <stdio.h>

int main(void)
{
    int nb;
    printf("Entrez un nombre: ");
    scanf("%d", &nb);
    printf("La factorielle de %d est %d.\n", nb, ft_iterative_factorial(nb));
    return 0;
}
*/
