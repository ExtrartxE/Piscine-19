/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/07 16:30:29 by paboute           #+#    #+#             */
/*   Updated: 2024/09/07 17:11:05 by paboute          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

unsigned int	ft_strlcpy(char *dest, char *src, unsigned int size)
{
	unsigned int	count;
	unsigned int	i;

	count = 0;
	i = 0;
	while (src[count] != '\0')
		count++;
	if (size != 0)
	{
		while (i < size - 1)
		{
			dest[i] = src[i];
			i++;
		}
		dest[i] = '\0';
	}
	return (count);
}

/*
#include <stdio.h>

unsigned int ft_strlcpy(char *dest, char *src, unsigned int size);

int main(void)
{
    char src[] = "Hello, World!";
    char dest1[10];
    char dest2[20];
    unsigned int len1, len2;

    len1 = ft_strlcpy(dest1, src, sizeof(dest1));
    len2 = ft_strlcpy(dest2, src, sizeof(dest2));

    printf("Source: \"%s\"\n", src);
    printf("Destination 1 (size 10): \"%s\"\n", dest1);
    printf("Length 1: %u\n", len1);

    printf("Destination 2 (size 20): \"%s\"\n", dest2);
    printf("Length 2: %u\n", len2);

    return 0;
}
*/
