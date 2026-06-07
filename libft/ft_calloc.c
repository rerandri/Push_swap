/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rerandri <rerandri@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/28 12:42:45 by rerandri          #+#    #+#             */
/*   Updated: 2026/01/28 12:42:49 by rerandri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmemb, size_t size)
{
	void	*data;
	size_t	len;
	size_t	size_max;

	len = nmemb * size;
	size_max = (size_t) - 1;
	if (size != 0 && nmemb > size_max / size)
		return (NULL);
	data = malloc (len);
	if (data == NULL)
		return (NULL);
	ft_bzero(data, len);
	return (data);
}
