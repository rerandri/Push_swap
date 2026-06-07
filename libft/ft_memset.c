/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rerandri <rerandri@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 12:46:07 by rerandri          #+#    #+#             */
/*   Updated: 2026/01/28 12:46:12 by rerandri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*s1;
	unsigned char	convert;

	s1 = (unsigned char *) s;
	convert = (unsigned char) c;
	i = 0;
	while (i < n)
	{
		s1[i] = convert;
		i++;
	}
	return (s);
}
