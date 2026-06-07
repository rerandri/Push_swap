/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rerandri <rerandri@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 07:49:55 by rerandri          #+#    #+#             */
/*   Updated: 2026/01/25 08:38:58 by rerandri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	is_set(char c, char const *set)
{
	int	i;

	i = 0;
	while (set[i] != '\0')
	{
		if (set[i] == c)
			return (1);
		else
			i++;
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	int		i;
	int		j;
	int		len_s1;
	int		len_set;
	char	*str;

	i = 0;
	j = 0;
	if (s1 == NULL || set == NULL)
		return (NULL);
	len_s1 = ft_strlen(s1) - 1;
	while (is_set(s1[len_s1], set) == 1)
		len_s1--;
	while (is_set(s1[i], set) == 1)
		i++;
	len_set = ft_strlen(&s1[i]) - ft_strlen(&s1[len_s1]);
	str = ft_substr(s1, i, (len_set + 1));
	while (i <= len_s1 && str != NULL)
	{
		str[j++] = s1[i++];
	}
	if (str != NULL)
		str[j] = '\0';
	return (str);
}
