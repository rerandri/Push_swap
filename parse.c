/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: imoundhi <imoundhi@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/02 11:36:01 by imoundhi          #+#    #+#             */
/*   Updated: 2026/03/05 13:58:13 by imoundhi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	fill_from_str(char *str, int *arr, int *idx)
{
	char	**split;
	int		i;
	long	val;

	split = ft_split(str, ' ');
	if (!split)
		print_error();
	i = 0;
	while (split[i])
	{
		if (!is_valid_number(split[i]))
		{
			free_split(split);
			print_error();
		}
		val = ft_atol(split[i]);
		arr[*idx] = (int)val;
		(*idx)++;
		i++;
	}
	free_split(split);
}

static int	count_arg(char *arg)
{
	char	**split;
	int		j;

	split = ft_split(arg, ' ');
	if (!split)
		print_error();
	j = 0;
	while (split[j])
		j++;
	if (j == 0)
	{
		free_split(split);
		print_error();
	}
	free_split(split);
	return (j);
}

static int	count_total(int argc, char **argv)
{
	int	i;
	int	total;

	total = 0;
	i = 1;
	while (i < argc)
	{
		if (argv[i][0] == '-' && argv[i][1] == '-')
		{
			i++;
			continue ;
		}
		total += count_arg(argv[i]);
		i++;
	}
	return (total);
}

static void	fill_all(int argc, char **argv, int *arr)
{
	int	i;
	int	idx;

	idx = 0;
	i = 1;
	while (i < argc)
	{
		if (argv[i][0] == '-' && argv[i][1] == '-')
		{
			i++;
			continue ;
		}
		fill_from_str(argv[i], arr, &idx);
		i++;
	}
}

int	*parse_args(int argc, char **argv, int *size)
{
	int	*arr;

	*size = count_total(argc, argv);
	if (*size == 0)
		return (NULL);
	arr = (int *)malloc(sizeof(int) * *size);
	if (!arr)
		print_error();
	fill_all(argc, argv, arr);
	check_duplicates(arr, *size);
	return (arr);
}
