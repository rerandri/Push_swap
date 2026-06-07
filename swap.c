/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imoundhi <imoundhi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/02 10:07:32 by imoundhi          #+#    #+#             */
/*   Updated: 2026/03/13 14:31:43 by imoundhi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap_top(t_node **stack)
{
	int	val;
	int	idx;

	if (!*stack || !(*stack)->next)
		return ;
	val = (*stack)->value;
	idx = (*stack)->index;
	(*stack)->value = (*stack)->next->value;
	(*stack)->index = (*stack)->next->index;
	(*stack)->next->value = val;
	(*stack)->next->index = idx;
}

void	sa(t_stack *s, t_bench *b)
{
	swap_top(&s->a);
	write(1, "sa\n", 3);
	if (b)
	{
		b->sa++;
		b->total++;
	}
}

void	sb(t_stack *s, t_bench *b)
{
	swap_top(&s->b);
	write(1, "sb\n", 3);
	if (b)
	{
		b->sb++;
		b->total++;
	}
}

void	ss(t_stack *s, t_bench *b)
{
	swap_top(&s->a);
	swap_top(&s->b);
	write(1, "ss\n", 3);
	if (b)
	{
		b->ss++;
		b->total++;
	}
}
