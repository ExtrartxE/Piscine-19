/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/17 18:06:26 by paboute           #+#    #+#             */
/*   Updated: 2024/09/18 17:25:03 by paboute          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int		*tab;
	long	i;
	long	diff;

	i = 0;
	diff = max - min;
	if (min >= max)
	{
		*range = NULL;
		return (0);
	}
	tab = malloc(sizeof(*tab) * diff);
	if (!(tab))
		return (-1);
	while (min < max)
	{
		tab[i] = min;
		i++;
		min++;
	}
	*range = tab;
	return (i);
}

/* #include <stdio.h>

int main(void)
{
    int *array;
    int size;
    int i = 0;

    size = ft_ultimate_range(&array, 3, 7);

    if (size == -1)
    {
        printf("Erreur d'allocation\n");
        return 1;
    }
    if (size == 0)
    {
        printf("Aucun élément à afficher\n");
        return 0;
    }

    while (i < size)
    {
        printf("%d\n", array[i]);
        i++;
    }

    free(array);

    return 0;
}
*/
