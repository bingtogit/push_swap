/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_sort.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aakhiyat <aakhiyat@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 16:36:08 by aakhiyat          #+#    #+#             */
/*   Updated: 2026/12/31 21:26:33 by aakhiyat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void medium(t_data *data)
{
	int	size;

	if (ft_is_sorted(data->a) == 1)
		return ;
	size = ft_lstsize(data->a);
	ft_indexing(data->a);
	push_to_b(data, size);
	push_back(data);
}