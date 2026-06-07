/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imoundhi <imoundhi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/02 13:51:24 by rerandri          #+#    #+#             */
/*   Updated: 2026/03/09 12:43:12 by imoundhi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_bench	*init_bench(void)
{
	t_bench	*b;

	b = (t_bench *)malloc(sizeof(t_bench));
	if (!b)
		return (NULL);
	b->sa = 0;
	b->sb = 0;
	b->ss = 0;
	b->pa = 0;
	b->pb = 0;
	b->ra = 0;
	b->rb = 0;
	b->rr = 0;
	b->rra = 0;
	b->rrb = 0;
	b->rrr = 0;
	b->total = 0;
	b->disorder = 0.0;
	b->strategy = "Adaptive";
	b->complexity = "adaptive";
	return (b);
}

static void	write_disorder(double value)
{
	char	*p;
	int		dec;
	double	pct;

	pct = value * 100.0;
	ft_putstr_fd("[bench] disorder: ", 2);
	p = ft_itoa((int)pct);
	if (p)
	{
		ft_putstr_fd(p, 2);
		free(p);
	}
	ft_putchar_fd('.', 2);
	dec = (int)((pct - (int)pct) * 100);
	if (dec < 0)
		dec = -dec;
	p = ft_itoa(dec);
	if (p)
	{
		if (dec < 10)
			ft_putchar_fd('0', 2);
		ft_putstr_fd(p, 2);
		free(p);
	}
	ft_putstr_fd("%\n", 2);
}

static void	write_op(int fd, char *label, int value)
{
	char	*num;

	ft_putstr_fd(label, fd);
	num = ft_itoa(value);
	if (num)
	{
		ft_putstr_fd(num, fd);
		free(num);
	}
}

static void	print_bench_ops(t_bench *b)
{
	ft_putstr_fd("[bench] ", 2);
	write_op(2, "sa: ", b->sa);
	write_op(2, " sb: ", b->sb);
	write_op(2, " ss: ", b->ss);
	write_op(2, " pa: ", b->pa);
	write_op(2, " pb: ", b->pb);
	ft_putchar_fd('\n', 2);
	ft_putstr_fd("[bench] ", 2);
	write_op(2, "ra: ", b->ra);
	write_op(2, " rb: ", b->rb);
	write_op(2, " rr: ", b->rr);
	write_op(2, " rra: ", b->rra);
	write_op(2, " rrb: ", b->rrb);
	write_op(2, " rrr: ", b->rrr);
	ft_putchar_fd('\n', 2);
}

void	print_bench(t_bench *b)
{
	char	*num;

	write_disorder(b->disorder);
	ft_putstr_fd("[bench] strategy: ", 2);
	ft_putstr_fd(b->strategy, 2);
	ft_putstr_fd(" / ", 2);
	ft_putstr_fd(b->complexity, 2);
	ft_putchar_fd('\n', 2);
	ft_putstr_fd("[bench] total_ops: ", 2);
	num = ft_itoa(b->total);
	if (num)
	{
		ft_putstr_fd(num, 2);
		free(num);
	}
	ft_putchar_fd('\n', 2);
	print_bench_ops(b);
}
