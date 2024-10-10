/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: paboute <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/24 12:02:34 by paboute           #+#    #+#             */
/*   Updated: 2024/09/25 15:39:50 by paboute          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_is_separator(char *str, char *charset)
{
	while (*charset)
		if (*str == *charset++)
			return (1);
	return (0);
}

int	ft_len_word(char *str, char *charset)
{
	int	i;

	i = 0;
	while (str[i] && (ft_is_separator(&str[i], charset) == 0))
		i++;
	return (i);
}

int	ft_count_words(char *str, char *charset)
{
	int	i;
	int	nbr_words;

	nbr_words = 0;
	while (*str)
	{
		while (*str && (ft_is_separator(str, charset) == 1))
			str++;
		i = ft_len_word(str, charset);
		str += i;
		if (i)
			nbr_words++;
	}
	return (nbr_words);
}

char	*ft_copy_word(char *str, int len_word)
{
	char	*result;

	result = malloc(sizeof(*result) * (len_word + 1));
	if (!result)
		return (0);
	result[len_word] = '\0';
	while (len_word--)
		result[len_word] = str[len_word];
	return (result);
}

char	**ft_split(char *str, char *charset)
{
	char	**result;
	int		nbr_words;
	int		len_word;
	int		i;

	nbr_words = ft_count_words(str, charset);
	result = malloc(sizeof(*result) * (nbr_words + 1));
	if (!result)
		return (0);
	i = -1;
	while (++i < nbr_words)
	{
		while (*str && (ft_is_separator(str, charset) == 1))
			str++;
		len_word = ft_len_word(str, charset);
		result[i] = ft_copy_word(str, len_word);
		if (!result)
			return (0);
		str += len_word;
	}
	result[nbr_words] = 0;
	return (result);
}

/*
#include <stdio.h>
int main()
{
	char s1[] = "";
	char charset[] = "";
	char **result = ft_split(s1, charset);
	int i = 0;

	while (result[i])
	{
		printf("%s\n", result[i]);
		free(result[i]);
		i ++;
	}
	free(result);
	return (0);
}
*/
