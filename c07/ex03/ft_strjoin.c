/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/18 12:20:43 by paboute           #+#    #+#             */
/*   Updated: 2024/09/22 20:06:24 by paboute          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

unsigned int	ft_strlen(char *str)
{
	unsigned int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

char	*ft_strcat(char *dest, char *src)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (dest[i])
		i++;
	while (src[j])
	{
		dest[i + j] = src[j];
		j++;
	}
	dest[i + j] = '\0';
	return (dest);
}

char	*ft_create_str(int size, char **strs, char *sep)
{
	char	*str;
	int		total_len;
	int		i;

	if (size == 0)
	{
		str = malloc(1);
		str[0] = '\0';
		return (str);
	}
	total_len = 0;
	i = 0;
	while (i < size)
	{
		total_len += ft_strlen(strs[i]);
		i++;
	}
	if (size > 1)
		total_len += (ft_strlen(sep) * (size - 1));
	str = malloc(sizeof(char) * (total_len + 1));
	if (!str)
		return (NULL);
	str[0] = '\0';
	return (str);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*str;
	int		i;

	str = ft_create_str(size, strs, sep);
	if (!str)
		return (NULL);
	i = 0;
	while (i < size)
	{
		ft_strcat(str, strs[i]);
		if (i < size - 1)
			ft_strcat(str, sep);
		i++;
	}
	return (str);
}

#include <stdio.h>
int main(int ac, char **av)
{
	char *s1[] = {"Hello", "Je", "Suis", "Cool", ":D"};
	char sep[2] = " ";
	printf("%s\n", ft_strjoin(5, s1, sep));
	printf("%s\n", ft_strjoin(ac, av, " "));
}
