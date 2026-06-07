/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imoundhi <imoundhi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/02 10:07:46 by imoundhi          #+#    #+#             */
/*   Updated: 2026/03/13 14:31:41 by imoundhi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate(t_node **stack)
{
	t_node	*first;
	t_node	*last;

	if (!*stack || !(*stack)->next)
		return ;
	first = *stack;
	last = *stack;
	while (last->next)
		last = last->next;
	*stack = first->next;
	first->next = NULL;
	last->next = first;
}

void	ra(t_stack *s, t_bench *b)
{
	rotate(&s->a);
	write(1, "ra\n", 3);
	if (b)
	{
		b->ra++;
		b->total++;
	}
}

void	rb(t_stack *s, t_bench *b)
{
	rotate(&s->b);
	write(1, "rb\n", 3);
	if (b)
	{
		b->rb++;
		b->total++;
	}
}

void	rr(t_stack *s, t_bench *b)
{
	rotate(&s->a);
	rotate(&s->b);
	write(1, "rr\n", 3);
	if (b)
	{
		b->rr++;
		b->total++;
	}
}
