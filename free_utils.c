/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imoundhi <imoundhi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 12:32:48 by imoundhi          #+#    #+#             */
/*   Updated: 2026/03/09 12:42:38 by imoundhi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_nodes(t_node *node)
{
	t_node	*next;

	while (node)
	{
		next = node->next;
		free(node);
		node = next;
	}
}

void	free_stack(t_stack *s)
{
	if (!s)
		return ;
	free_nodes(s->a);
	free_nodes(s->b);
	free(s);
}

void	free_int_array(int *arr)
{
	if (arr)
		free(arr);
}

void	free_split(char **split)
{
	int	i;

	if (!split)
		return ;
	i = 0;
	while (split[i])
		free(split[i++]);
	free(split);
}

void	free_bench(t_bench *b)
{
	if (b)
		free(b);
}
