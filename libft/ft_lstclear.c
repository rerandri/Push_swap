/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rerandri <rerandri@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 10:18:52 by rerandri          #+#    #+#             */
/*   Updated: 2026/01/27 10:18:59 by rerandri         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*tmp;
	t_list	*next_lst;

	if (!lst || !del || !*lst)
		return ;
	tmp = *lst;
	while (tmp != NULL)
	{
		next_lst = tmp->next;
		ft_lstdelone(tmp, del);
		tmp = next_lst;
	}
	*lst = NULL;
}
