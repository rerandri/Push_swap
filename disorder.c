/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imoundhi <imoundhi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 13:26:37 by imoundhi          #+#    #+#             */
/*   Updated: 2026/03/05 14:28:27 by imoundhi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	*stack_to_array(t_node *a, int size)
{
	int		*arr;
	t_node	*cur;
	int		i;

	arr = (int *)malloc(sizeof(int) * size);
	if (!arr)
		return (NULL);
	cur = a;
	i = 0;
	while (cur && i < size)
	{
		arr[i] = cur->index;
		cur = cur->next;
		i++;
	}
	return (arr);
}

static long	count_inversions(int *arr, int size)
{
	long	mistakes;
	int		i;
	int		j;

	mistakes = 0;
	i = 0;
	while (i < size)
	{
		j = i + 1;
		while (j < size)
		{
			if (arr[i] > arr[j])
				mistakes++;
			j++;
		}
		i++;
	}
	return (mistakes);
}

double	compute_disorder(t_node *a, int size)
{
	int		*arr;
	long	mistakes;
	long	total_pairs;

	if (size <= 1)
		return (0.0);
	arr = stack_to_array(a, size);
	if (!arr)
		return (0.0);
	total_pairs = (long)size * (size - 1) / 2;
	mistakes = count_inversions(arr, size);
	free(arr);
	return ((double)mistakes / (double)total_pairs);
}
