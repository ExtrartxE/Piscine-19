/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/08 19:17:28 by paboute           #+#    #+#             */
/*   Updated: 2024/09/09 17:17:32 by paboute          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

unsigned int	ft_strlen(char *str)
{
	unsigned int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	i;
	unsigned int	j;

	i = 0;
	j = 0;
	if (size == 0)
		return (ft_strlen(src));
	while (dest[i])
		i++;
	while (src[j] && j + i < size - 1)
	{
		dest[i + j] = src[j];
		j++;
	}
	if (j < size)
		dest[i + j] = '\0';
	if (size < i)
		return (ft_strlen(src) + size);
	return (i + ft_strlen(src));
}

/*
#include <stdio.h>
int main(void)
{
    char dest[20] = "Hello ";
    char src[30] = "World";
    unsigned int size = 12;
    unsigned int result;

    result = ft_strlcat(dest, src, size);
    printf("result de dest: %s\n", dest);
    printf("total: %u\n", result);
    return (0);
}
*/
