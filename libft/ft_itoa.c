/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rerandri <rerandri@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 09:31:19 by rerandri          #+#    #+#             */
/*   Updated: 2026/01/27 09:31:23 by rerandri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_character_count(long int n)
{
	int	count;

	count = 0;
	if (n <= 0)
		count++;
	if (n < 0)
		n = -n;
	while (n > 0)
	{
		n = n / 10;
		count++;
	}
	return (count);
}

static char	*ft_positive_nbr(char *str, long int n)
{
	int	len;
	int	temp;

	len = ft_character_count(n);
	temp = len;
	str = malloc(sizeof(char) * (len + 1));
	if (str == NULL)
		return (NULL);
	while (len > 0)
	{
		str[len - 1] = n % 10 + '0';
		n = n / 10;
		len--;
	}
	str[temp] = '\0';
	return (str);
}

static char	*ft_negative_nbr(char *str, long int n)
{
	int	len;

	len = 0;
	n *= -1;
	len = ft_character_count(n);
	str = malloc(sizeof(char) * (len + 2));
	if (str == NULL)
		return (NULL);
	str[0] = '-';
	str[len + 1] = '\0';
	while (len > 0)
	{
		str[len] = n % 10 + '0';
		n = n / 10;
		len--;
	}
	return (str);
}

char	*ft_itoa(int n)
{
	long int	nbr;
	char		*str;

	nbr = n;
	str = NULL;
	if (nbr == 0)
	{
		str = malloc(sizeof(char) * 2);
		if (str == NULL)
			return (NULL);
		str[0] = '0';
		str[1] = '\0';
		return (str);
	}
	if (n < 0)
		return (ft_negative_nbr(str, nbr));
	return (ft_positive_nbr(str, nbr));
}
