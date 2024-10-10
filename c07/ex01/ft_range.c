/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/17 14:46:07 by paboute           #+#    #+#             */
/*   Updated: 2024/09/17 15:56:56 by paboute          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int		*result;
	long	diff;
	long	i;

	i = 0;
	diff = max - min;
	if (min >= max)
		return (0);
	result = malloc (sizeof(*result) * diff);
	while (i < diff)
	{
		result[i] = min;
		i++;
		min ++;
	}
	return (result);
}
/*
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int min = 3;
    int max = 7;
    int *array;
    int i = 0;

    array = ft_range(min, max);

    if (array == NULL)
        return 1;

    while (i < (max - min))
    {
        printf("%d\n", array[i]);
        i++;
    }

    free(array);

    return 0;
}*/
