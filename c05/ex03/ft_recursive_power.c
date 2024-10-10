/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/16 12:11:52 by paboute           #+#    #+#             */
/*   Updated: 2024/09/16 12:19:42 by paboute          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_recursive_power(int nb, int power)
{
	if (power < 0)
		return (0);
	if (power == 0)
		return (1);
	if (power == 1)
		return (nb);
	return (nb * ft_recursive_power(nb, power - 1));
}

/*
#include <stdio.h>

int main(void)
{
    int nb, power;
    printf("Entrez un nombre et une puissance: ");
    scanf("%d %d", &nb, &power);
    printf("%d.\n", ft_recursive_power(nb, power));
    return 0;
}
*/
