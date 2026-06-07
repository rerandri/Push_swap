/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   index_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imoundhi <imoundhi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 12:32:55 by imoundhi          #+#    #+#             */
/*   Updated: 2026/03/05 12:32:56 by imoundhi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_rank(t_node *a, int value)
{
	t_node	*cur;
	int		rank;

	rank = 0;
	cur = a;
	while (cur)
	{
		if (cur->value < value)
			rank++;
		cur = cur->next;
	}
	return (rank);
}

void	assign_indexes(t_stack *s, int size)
{
	t_node	*cur;

	(void)size;
	cur = s->a;
	while (cur)
	{
		cur->index = find_rank(s->a, cur->value);
		cur = cur->next;
	}
}
