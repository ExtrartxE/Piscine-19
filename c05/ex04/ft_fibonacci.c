/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fibonacci.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/16 12:14:14 by paboute           #+#    #+#             */
/*   Updated: 2024/09/18 13:34:01 by paboute          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_fibonacci(int index)
{
	if (index < 0)
		return (-1);
	if (index == 0)
		return (0);
	if (index == 1)
		return (1);
	return (ft_fibonacci(index - 1) + ft_fibonacci(index - 2));
}

#include <stdio.h>

int main(void)
{
    int index;
    printf("Entrez un index de Fibonacci: ");
    scanf("%d", &index);
    printf("Le Fibonacci de l'index %d est %d.\n", index, ft_fibonacci(index));
    return 0;
}
