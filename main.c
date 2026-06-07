/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imoundhi <imoundhi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 15:08:03 by rerandri          #+#    #+#             */
/*   Updated: 2026/03/13 14:31:26 by imoundhi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	run_strategy(t_stack *s, t_bench *b, int argc, char **argv)
{
	if (has_flag(argc, argv, "--simple"))
	{
		b->strategy = "simple";
		b->complexity = "O(n^2)";
		return (sort_simple(s, b));
	}
	if (has_flag(argc, argv, "--medium"))
	{
		b->strategy = "medium";
		b->complexity = "O(n sqrt(n))";
		return (sort_medium(s, b));
	}
	if (has_flag(argc, argv, "--complex"))
	{
		b->strategy = "complex";
		b->complexity = "O(n log n)";
		return (sort_complex(s, b));
	}
	sort_adaptive(s, b);
}

static void	exec_sort(t_stack *s, int argc, char **argv)
{
	t_bench	*b;

	b = init_bench();
	if (!b)
	{
		free_stack(s);
		print_error();
	}
	b->disorder = compute_disorder(s->a, s->size_a);
	if (!is_sorted(s->a))
		run_strategy(s, b, argc, argv);
	if (has_flag(argc, argv, "--bench"))
		print_bench(b);
	free_bench(b);
}

static void	run_push_swap(int argc, char **argv)
{
	int		*arr;
	int		size;
	t_stack	*s;

	arr = parse_args(argc, argv, &size);
	if (size == 0)
	{
		free_int_array(arr);
		if (has_real_args(argc, argv))
			print_error();
		return ;
	}
	s = init_stack(arr, size);
	free_int_array(arr);
	if (!s)
		print_error();
	assign_indexes(s, size);
	exec_sort(s, argc, argv);
	free_stack(s);
}

int	main(int argc, char **argv)
{
	if (argc < 2)
		return (0);
	run_push_swap(argc, argv);
	return (0);
}
