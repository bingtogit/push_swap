/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_sort_utils.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aakhiyat <aakhiyat@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 17:03:50 by aakhiyat          #+#    #+#             */
/*   Updated: 2026/12/31 21:27:42 by aakhiyat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_chunk_size(int size)
{
	int	i;

	i = 1;
	while ((long long)i * i < size)
		i++;
	return (i);
}

int	ft_max_pos(t_node *b, int max)
{
	int	pos;

	pos = 0;
	while (b)
	{
		if (b->index == max)
			return (pos);
		pos++;
		b = b->next;
	}
	return (-1);
}

void	ft_indexing(t_node *node)
{
	t_node	*current;
	t_node	*compare;

	current = node;
	while (current)
	{
		current->index = 0;
		compare = node;
		while (compare)
		{
			if (current->value > compare->value)
				current->index++;
			compare = compare->next;
		}
		current = current->next;
	}
}

void	push_to_b(t_data *data, int size)
{
	int	chunk_size;
	int	current_chunk;
	int	pushed;

	pushed = 0;
	chunk_size = ft_chunk_size(size);
	while (data->a)
	{
		current_chunk = pushed / chunk_size;
		if (data->a->index / chunk_size == current_chunk)
		{
			ft_pb(data);
			pushed++;
		}
		else
			ft_ra(data);
	}
}

void	push_back(t_data *data)
{
	int	size;
	int	pos;

	size = ft_lstsize(data->b);
	while (data->b)
	{
		pos = ft_max_pos(data->a, size - 1);
		if (pos <= size / 2)
		{
			while (pos-- > 0)
				ft_rb(data);
		}
		else
		{
			pos = size - pos;
			while (pos-- > 0)
				ft_rrb(data);
		}
		ft_pa(data);
		size--;
	}
}
