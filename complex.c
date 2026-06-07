/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rerandri <rerandri@student.42antananarivo. +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 11:20:47 by rerandri          #+#    #+#             */
/*   Updated: 2026/03/09 15:11:10 by rerandri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	max_bits(int size)
{
	int	bits;
	int	max;

	bits = 0;
	max = size - 1;
	while ((max >> bits) > 0)
		bits++;
	return (bits);
}

static void	radix_pass(t_stack *s, t_bench *b, int bit)
{
	int	i;
	int	size;

	size = s->size_a;
	i = 0;
	while (i < size)
	{
		if ((s->a->index >> bit) & 1)
			ra(s, b);
		else
			pb(s, b);
		i++;
	}
	while (s->size_b > 0)
		pa(s, b);
}

void	sort_complex(t_stack *s, t_bench *b)
{
	int	bits;
	int	bit;

	if (is_sorted(s->a))
		return ;
	bits = max_bits(s->size_a);
	bit = 0;
	while (bit < bits)
	{
		radix_pass(s, b, bit);
		bit++;
	}
}
