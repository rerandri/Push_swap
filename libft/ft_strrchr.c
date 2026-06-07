/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rerandri <rerandri@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 19:02:00 by rerandri          #+#    #+#             */
/*   Updated: 2026/01/28 12:47:57 by rerandri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	int				len;
	unsigned char	*s1;
	unsigned char	convert;

	len = ft_strlen(s);
	s1 = (unsigned char *) s;
	convert = (unsigned char) c;
	while (len >= 0)
	{
		if (s1[len] == convert)
			return ((char *)&s1[len]);
		len--;
	}
	return (NULL);
}
