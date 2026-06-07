/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imoundhi <imoundhi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/01 05:43:46 by rerandri          #+#    #+#             */
/*   Updated: 2026/03/13 14:31:35 by imoundhi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "../libft/libft.h"
# include <stdlib.h>
# include <unistd.h>

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}	t_node;

typedef struct s_stack
{
	t_node	*a;
	t_node	*b;
	int		size_a;
	int		size_b;
}	t_stack;

typedef struct s_bench
{
	int		sa;
	int		sb;
	int		ss;
	int		pa;
	int		pb;
	int		ra;
	int		rb;
	int		rr;
	int		rra;
	int		rrb;
	int		rrr;
	int		total;
	double	disorder;
	char	*strategy;
	char	*complexity;
}	t_bench;

long	ft_atol(char *str);
int		is_valid_number(char *str);
void	check_duplicates(int *arr, int size);
int		*parse_args(int argc, char **argv, int *size);
void	print_error(void);
void	free_and_error(int *arr, t_stack *stack, char **split);
t_stack	*init_stack(int *arr, int size);
t_node	*new_node(int value, int index);
void	push_node(t_node **stack, t_node *node);
double	compute_disorder(t_node *a, int size);
t_bench	*init_bench(void);
void	print_bench(t_bench *bench);
void	sa(t_stack *s, t_bench *b);
void	sb(t_stack *s, t_bench *b);
void	ss(t_stack *s, t_bench *b);
void	pa(t_stack *s, t_bench *b);
void	pb(t_stack *s, t_bench *b);
void	ra(t_stack *s, t_bench *b);
void	rb(t_stack *s, t_bench *b);
void	rr(t_stack *s, t_bench *b);
void	rra(t_stack *s, t_bench *b);
void	rrb(t_stack *s, t_bench *b);
void	rrr(t_stack *s, t_bench *b);
void	sort_simple(t_stack *s, t_bench *b);
void	sort_medium(t_stack *s, t_bench *b);
void	sort_complex(t_stack *s, t_bench *b);
void	sort_adaptive(t_stack *s, t_bench *b);
int		is_sorted(t_node *a);
int		stack_min_index(t_node *a);
int		stack_max_index(t_node *a);
t_node	*stack_last(t_node *a);
int		node_position(t_node *a, int index);
void	assign_indexes(t_stack *s, int size);
void	free_stack(t_stack *s);
void	free_nodes(t_node *node);
void	free_bench(t_bench *b);
void	free_int_array(int *arr);
void	free_split(char **split);
int		has_real_args(int argc, char **argv);
int		has_flag(int argc, char **argv, char *flag);
void	run_strategy(t_stack *s, t_bench *b, int argc, char **argv);

#endif