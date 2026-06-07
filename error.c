/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rerandri <rerandri@student.42antananarivo. +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/02 12:33:29 by imoundhi          #+#    #+#             */
/*   Updated: 2026/03/09 15:51:48 by rerandri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_error(void)
{
	write(2, "Error\n", 6);
	exit(1);
}

void	free_and_error(int *arr, t_stack *stack, char **split)
{
	if (arr)
		free(arr);
	if (stack)
		free_stack(stack);
	if (split)
		free_split(split);
	print_error();
}
