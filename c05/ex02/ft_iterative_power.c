/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/16 12:09:44 by paboute           #+#    #+#             */
/*   Updated: 2024/09/16 12:19:07 by paboute          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_power(int nb, int power)
{
	int	i;
	int	result;

	i = 1;
	result = 1;
	if (power < 0)
		return (0);
	if (power == 0)
		return (1);
	while (i <= power)
	{
		result = result * nb;
		i++;
	}
	return (result);
}

/*
#include <stdio.h>

int main(void)
{
    int nb, power;
    printf("Entrez un nombre et une puissance: ");
    scanf("%d %d", &nb, &power);
    printf(" %d.\n", ft_iterative_power(nb, power));
    return 0;
}
*/
