/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imoundhi <imoundhi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 12:32:59 by imoundhi          #+#    #+#             */
/*   Updated: 2026/03/05 12:33:02 by imoundhi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_sorted(t_node *a)
{
	while (a && a->next)
	{
		if (a->index > a->next->index)
			return (0);
		a = a->next;
	}
	return (1);
}

int	stack_min_index(t_node *a)
{
	int		min;
	t_node	*cur;

	if (!a)
		return (-1);
	min = a->index;
	cur = a->next;
	while (cur)
	{
		if (cur->index < min)
			min = cur->index;
		cur = cur->next;
	}
	return (min);
}

int	stack_max_index(t_node *a)
{
	int		max;
	t_node	*cur;

	if (!a)
		return (-1);
	max = a->index;
	cur = a->next;
	while (cur)
	{
		if (cur->index > max)
			max = cur->index;
		cur = cur->next;
	}
	return (max);
}

t_node	*stack_last(t_node *a)
{
	if (!a)
		return (NULL);
	while (a->next)
		a = a->next;
	return (a);
}

int	node_position(t_node *a, int index)
{
	int	pos;

	pos = 0;
	while (a)
	{
		if (a->index == index)
			return (pos);
		pos++;
		a = a->next;
	}
	return (-1);
}
