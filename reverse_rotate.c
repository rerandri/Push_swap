/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imoundhi <imoundhi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/02 10:08:02 by imoundhi          #+#    #+#             */
/*   Updated: 2026/03/13 14:31:40 by imoundhi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	reverse_rotate(t_node **stack)
{
	t_node	*prev;
	t_node	*last;

	if (!*stack || !(*stack)->next)
		return ;
	prev = NULL;
	last = *stack;
	while (last->next)
	{
		prev = last;
		last = last->next;
	}
	if (prev)
		prev->next = NULL;
	last->next = *stack;
	*stack = last;
}

void	rra(t_stack *s, t_bench *b)
{
	reverse_rotate(&s->a);
	write(1, "rra\n", 4);
	if (b)
	{
		b->rra++;
		b->total++;
	}
}

void	rrb(t_stack *s, t_bench *b)
{
	reverse_rotate(&s->b);
	write(1, "rrb\n", 4);
	if (b)
	{
		b->rrb++;
		b->total++;
	}
}

void	rrr(t_stack *s, t_bench *b)
{
	reverse_rotate(&s->a);
	reverse_rotate(&s->b);
	write(1, "rrr\n", 4);
	if (b)
	{
		b->rrr++;
		b->total++;
	}
}
