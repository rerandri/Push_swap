/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rerandri <rerandri@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 18:58:14 by rerandri          #+#    #+#             */
/*   Updated: 2026/01/28 12:48:05 by rerandri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	int				len;
	unsigned char	*s1;
	unsigned char	convert;

	len = 0;
	s1 = (unsigned char *) s;
	convert = (unsigned char ) c;
	while (s[len] != '\0')
	{
		if (s[len] == convert)
			return ((char *)&s1[len]);
		len++;
	}
	if (convert == '\0')
	{
		len = ft_strlen(s);
		return ((char *)&s1[len]);
	}
	return (NULL);
}
