/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complexe.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aakhiyat <aakhiyat@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2027/01/01 16:04:27 by aakhiyat          #+#    #+#             */
/*   Updated: 2027/01/01 16:32:59 by aakhiyat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push(t_data *data, int size)
{
	int	max_bits;
	int	max_index;
	int	i;
	int	j;

	max_index = size - 1;
	max_bits = 0;
	while (max_index >> max_bits)
		max_bits++;
	i = 0;
	while (i < max_bits)
	{
		j = 0;
		while (j < size)
		{
			if ((data->a->index >> i & 1) != 1)
				ft_pb(data);
			else
				ft_ra(data);
			j++;
		}
		while (data->b)
			ft_pa(data);
		i++;
	}
}

void	complexe_sort(t_data *data)
{
	int	size;

	size = ft_lstsize(data->a);
	ft_indexing(data->a);
	push(data, size);
}
