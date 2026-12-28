/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idaitihy <idaitihy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 14:24:11 by idaitihy          #+#    #+#             */
/*   Updated: 2026/12/26 21:56:08 by idaitihy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_rotate(t_node **stack)
{
	t_node	*first;
	t_node	*second;
	t_node	*last;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	first = *stack;
	second = first->next;
	last = ft_lstlast(*stack);
	last->next = first;
	first->next = NULL;
	*stack = second;
}

void	ft_ra(t_data *data)
{
	ft_rotate(&data->a);
	data->ra++;
	write(1, "ra\n", 3);
}

void	ft_rb(t_data *data)
{
	ft_rotate(&data->b);
	data->rb++;
	write(1, "rb\n", 3);
}

void	ft_rr(t_data *data)
{
	ft_rotate(&data->a);
	ft_rotate(&data->b);
	data->rr++;
	write(1, "rr\n", 3);
}
