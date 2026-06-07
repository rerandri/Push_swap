/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rerandri <rerandri@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 15:09:52 by rerandri          #+#    #+#             */
/*   Updated: 2026/03/05 15:10:06 by rerandri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sort_two(t_stack *s, t_bench *b)
{
	if (s->a->index > s->a->next->index)
		sa(s, b);
}

static void	sort_three(t_stack *s, t_bench *b)
{
	t_node	*a;

	a = s->a;
	if (a->index > a->next->index
		&& a->next->index < a->next->next->index
		&& a->index < a->next->next->index)
		sa(s, b);
	else if (a->index > a->next->index
		&& a->next->index > a->next->next->index)
	{
		sa(s, b);
		rra(s, b);
	}
	else if (a->index > a->next->index
		&& a->index > a->next->next->index)
		ra(s, b);
	else if (a->next->index > a->next->next->index
		&& a->index < a->next->next->index)
	{
		sa(s, b);
		ra(s, b);
	}
	else if (a->next->index > a->next->next->index)
		rra(s, b);
}

static void	rotate_min(t_stack *s, t_bench *b, int min_idx)
{
	int	pos;

	pos = node_position(s->a, min_idx);
	if (pos <= s->size_a / 2)
	{
		while (s->a->index != min_idx)
			ra(s, b);
	}
	else
	{
		while (s->a->index != min_idx)
			rra(s, b);
	}
}

void	sort_simple(t_stack *s, t_bench *b)
{
	if (s->size_a <= 1)
		return ;
	if (s->size_a == 2)
		return (sort_two(s, b));
	if (s->size_a == 3)
		return (sort_three(s, b));
	while (s->size_a > 3)
	{
		rotate_min(s, b, stack_min_index(s->a));
		pb(s, b);
	}
	sort_three(s, b);
	while (s->size_b > 0)
		pa(s, b);
}
