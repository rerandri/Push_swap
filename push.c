/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imoundhi <imoundhi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/02 10:07:15 by imoundhi          #+#    #+#             */
/*   Updated: 2026/03/13 14:31:38 by imoundhi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_top(t_node **dst, t_node **src, int *sd, int *ss)
{
	t_node	*node;

	if (!*src)
		return ;
	node = *src;
	*src = (*src)->next;
	node->next = *dst;
	*dst = node;
	(*sd)++;
	(*ss)--;
}

void	pa(t_stack *s, t_bench *b)
{
	push_top(&s->a, &s->b, &s->size_a, &s->size_b);
	write(1, "pa\n", 3);
	if (b)
	{
		b->pa++;
		b->total++;
	}
}

void	pb(t_stack *s, t_bench *b)
{
	push_top(&s->b, &s->a, &s->size_b, &s->size_a);
	write(1, "pb\n", 3);
	if (b)
	{
		b->pb++;
		b->total++;
	}
}
