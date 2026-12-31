/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aakhiyat <aakhiyat@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 09:50:24 by idaitihy          #+#    #+#             */
/*   Updated: 2026/12/30 20:23:21 by aakhiyat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_min_pos(t_node *a)
{
	t_node	*current;
	int		min_pos;
	int		index;
	int		small_index;

	if (!a)
		return (0);
	current = a;
	index = 0;
	small_index = 0;
	min_pos = current->value;
	while (current != NULL)
	{
		if (min_pos > current->value)
		{
			min_pos = current->value;
			small_index = index;
		}
		index++;
		current = current->next;
	}
	return (small_index);
}

void	ft_bring_top(t_data *data, int pos)
{
	int	size;
	int	i;

	size = ft_lstsize(data->a);
	i = 0;
	if (size - pos < pos)
	{
		while (i < size - pos)
		{
			ft_rra(data);
			i++;
		}
	}
	else
	{
		while (i < pos)
		{
			ft_ra(data);
			i++;
		}
	}
}

void	ft_selection_sort(t_data *data)
{
	int	pos;

	if (ft_is_sorted(data) == 1)
		return ;
	while (ft_lstsize(data->a) != 2)
	{
		pos = ft_min_pos(data->a);
		ft_bring_top(data, pos);
		ft_pb(data);
	}
	if (data->a->value > data->a->next->value)
		ft_sa(data);
	while (data->b != NULL)
		ft_pa(data);
}
