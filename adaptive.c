/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rerandri <rerandri@student.42antananarivo. +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 15:06:41 by rerandri          #+#    #+#             */
/*   Updated: 2026/03/09 13:42:37 by rerandri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	do_simple(t_stack *s, t_bench *b)
{
	b->strategy = "adaptive";
	b->complexity = "O(n^2)";
	sort_simple(s, b);
}

static void	do_medium(t_stack *s, t_bench *b)
{
	b->strategy = "adaptive";
	b->complexity = "O(n sqrt(n))";
	sort_medium(s, b);
}

static void	do_complex(t_stack *s, t_bench *b)
{
	b->strategy = "adaptive";
	b->complexity = "O(n log n)";
	sort_complex(s, b);
}

void	sort_adaptive(t_stack *s, t_bench *b)
{
	if (s->size_a <= 5)
	{
		do_simple(s, b);
		return ;
	}
	if (b->disorder < 0.2)
		do_simple(s, b);
	else if (b->disorder < 0.5)
		do_medium(s, b);
	else
		do_complex(s, b);
}
