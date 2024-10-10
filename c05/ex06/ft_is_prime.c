/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_prime.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/16 12:15:50 by paboute           #+#    #+#             */
/*   Updated: 2024/09/16 12:16:25 by paboute          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_is_prime(int nb)
{
	int	i;

	i = 2;
	if (nb <= 1)
		return (0);
	while (i <= nb / i)
	{
		if ((nb % i) == 0)
			return (0);
		i++;
	}
	return (1);
}

/*
#include <stdio.h>

int main(void)
{
    int nb;
    printf("Entrez un nombre: ");
    scanf("%d", &nb);
    if (ft_is_prime(nb))
        printf("%d est un nombre premier.\n", nb);
    else
        printf("%d n'est pas un nombre premier.\n", nb);
    return 0;
}
*/
