/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lst1.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idaitihy <idaitihy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 14:48:32 by idaitihy          #+#    #+#             */
/*   Updated: 2026/12/17 14:48:33 by idaitihy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_lstclear(t_node **lst)
{
	t_node	*current;
	t_node	*next_node;

	if (!lst)
		return ;
	current = *lst;
	while (current != NULL)
	{
		next_node = current->next;
		free(current);
		current = next_node;
	}
	*lst = NULL;
}

t_node	*ft_lstnew(int value)
{
	t_node	*new_lst;

	new_lst = malloc(sizeof(t_node));
	if (!new_lst)
		return (NULL);
	new_lst->value = value;
	new_lst->next = NULL;
	new_lst->index = 0;
	return (new_lst);
}

t_node	*ft_lstlast(t_node *lst)
{
	t_node	*current;

	if (!lst)
		return (NULL);
	current = lst;
	while (current->next != NULL)
		current = current->next;
	return (current);
}

void	ft_lstadd_back(t_node **lst, t_node *new)
{
	t_node	*current;

	if (!lst || !new)
		return ;
	if (!*lst)
	{
		*lst = new;
		return ;
	}
	current = ft_lstlast(*lst);
	current->next = new;
}

int	ft_lstsize(t_node *lst)
{
	t_node	*current;
	int		i;

	if (!lst)
		return (0);
	current = lst;
	i = 0;
	while (current != NULL)
	{
		current = current->next;
		i++;
	}
	return (i);
}
