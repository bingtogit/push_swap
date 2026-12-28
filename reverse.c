/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idaitihy <idaitihy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 14:24:34 by idaitihy          #+#    #+#             */
/*   Updated: 2026/12/26 21:59:13 by idaitihy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_reverse_rotate(t_node **stack)
{
	t_node	*last;
	t_node	*pre_last;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	pre_last = *stack;
	while (pre_last->next->next)
		pre_last = pre_last->next;
	last = pre_last->next;
	last->next = *stack;
	pre_last->next = NULL;
	*stack = last;
}

void	ft_rra(t_data *data)
{
	ft_reverse_rotate(&data->a);
	data->rra++;
	write(1, "rra\n", 4);
}

void	ft_rrb(t_data *data)
{
	ft_reverse_rotate(&data->b);
	data->rrb++;
	write(1, "rrb\n", 4);
}

void	ft_rrr(t_data *data)
{
	ft_reverse_rotate(&data->a);
	ft_reverse_rotate(&data->b);
	data->rrr++;
	write(1, "rrr\n", 4);
}
