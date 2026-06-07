/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rerandri <rerandri@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 15:10:48 by rerandri          #+#    #+#             */
/*   Updated: 2026/03/05 15:11:02 by rerandri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_sqrt(int n)
{
	int	i;

	i = 1;
	while (i * i <= n)
		i++;
	return (i - 1);
}

static int	in_chunk(t_node *a, int cmin, int cmax)
{
	while (a)
	{
		if (a->index >= cmin && a->index <= cmax)
			return (1);
		a = a->next;
	}
	return (0);
}

static void	push_chunk(t_stack *s, t_bench *b, int cmin, int cmax)
{
	int	rotated;
	int	mid;

	rotated = 0;
	mid = cmin + (cmax - cmin) / 2;
	while (in_chunk(s->a, cmin, cmax))
	{
		if (s->a->index >= cmin && s->a->index <= cmax)
		{
			pb(s, b);
			if (s->b->index < mid)
				rb(s, b);
			rotated = 0;
		}
		else
			ra(s, b);
		rotated++;
		if (rotated > s->size_a + s->size_b)
			break ;
	}
}

static void	push_b_to_a(t_stack *s, t_bench *b)
{
	int	max_idx;
	int	pos;

	while (s->size_b > 0)
	{
		max_idx = stack_max_index(s->b);
		pos = node_position(s->b, max_idx);
		if (pos <= s->size_b / 2)
		{
			while (s->b->index != max_idx)
				rb(s, b);
		}
		else
		{
			while (s->b->index != max_idx)
				rrb(s, b);
		}
		pa(s, b);
	}
}

void	sort_medium(t_stack *s, t_bench *b)
{
	int	size;
	int	chunk;
	int	cmin;
	int	cmax;

	if (is_sorted(s->a))
		return ;
	size = s->size_a;
	chunk = ft_sqrt(size);
	if (chunk < 5)
		chunk = 5;
	cmin = 0;
	cmax = chunk - 1;
	while (cmin < size)
	{
		if (cmax >= size)
			cmax = size - 1;
		push_chunk(s, b, cmin, cmax);
		cmin += chunk;
		cmax += chunk;
	}
	push_b_to_a(s, b);
}
