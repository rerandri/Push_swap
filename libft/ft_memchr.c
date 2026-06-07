/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rerandri <rerandri@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 21:45:26 by rerandri          #+#    #+#             */
/*   Updated: 2026/01/28 12:44:56 by rerandri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*s1;
	unsigned char	convert;

	s1 = (unsigned char *) s;
	convert = (unsigned char) c;
	i = 0;
	while (i < n)
	{
		if (s1[i] == convert)
		{
			return ((void *) &s1[i]);
		}
		i++;
	}
	return (NULL);
}
