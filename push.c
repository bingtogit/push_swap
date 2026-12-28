/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idaitihy <idaitihy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 14:23:59 by idaitihy          #+#    #+#             */
/*   Updated: 2026/12/26 22:01:45 by idaitihy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_push(t_node **src, t_node **dst)
{
	t_node	*first_src;
	t_node	*second_src;

	if (!src || !*src || !dst)
		return ;
	first_src = *src;
	second_src = first_src->next;
	first_src->next = *dst;
	*dst = first_src;
	*src = second_src;
}

void	ft_pa(t_data *data)
{
	ft_push(&data->b, &data->a);
	data->pa++;
	write(1, "pa\n", 3);
}

void	ft_pb(t_data *data)
{
	ft_push(&data->a, &data->b);
	data->pb++;
	write(1, "pb\n", 3);
}
