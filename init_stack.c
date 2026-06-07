/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_stack.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imoundhi <imoundhi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/02 11:03:00 by imoundhi          #+#    #+#             */
/*   Updated: 2026/03/05 13:59:35 by imoundhi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*new_node(int value, int index)
{
	t_node	*node;

	node = (t_node *)malloc(sizeof(t_node));
	if (!node)
		return (NULL);
	node->value = value;
	node->index = index;
	node->next = NULL;
	return (node);
}

void	push_node(t_node **stack, t_node *node)
{
	if (!node)
		return ;
	node->next = *stack;
	*stack = node;
}

static void	append_node(t_node **stack, t_node *node)
{
	t_node	*current;

	if (!*stack)
	{
		*stack = node;
		return ;
	}
	current = *stack;
	while (current->next)
		current = current->next;
	current->next = node;
}

t_stack	*init_stack(int *arr, int size)
{
	t_stack	*s;
	t_node	*node;
	int		i;

	s = (t_stack *)malloc(sizeof(t_stack));
	if (!s)
		return (NULL);
	s->a = NULL;
	s->b = NULL;
	s->size_a = size;
	s->size_b = 0;
	i = 0;
	while (i < size)
	{
		node = new_node(arr[i], 0);
		if (!node)
		{
			free_stack(s);
			return (NULL);
		}
		append_node(&s->a, node);
		i++;
	}
	return (s);
}
