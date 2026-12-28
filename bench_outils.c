/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench_outils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idaitihy <idaitihy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 16:08:08 by idaitihy          #+#    #+#             */
/*   Updated: 2026/12/27 16:08:28 by idaitihy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	operations_1(t_data *data)
{
	write(2, "sa: ", 4);
	ft_putnbr(data->sa);
	write(2, " ", 1);
	write(2, "sb: ", 4);
	ft_putnbr(data->sb);
	write(2, " ", 1);
	write(2, "ss: ", 4);
	ft_putnbr(data->ss);
	write(2, " ", 1);
	write(2, "pa: ", 4);
	ft_putnbr(data->pa);
	write(2, " ", 1);
	write(2, "pb: ", 4);
	ft_putnbr(data->pb);
}

void	operations_2(t_data *data)
{
	write(2, "ra: ", 4);
	ft_putnbr(data->ra);
	write(2, " ", 1);
	write(2, "rb: ", 4);
	ft_putnbr(data->rb);
	write(2, " ", 1);
	write(2, "rr: ", 4);
	ft_putnbr(data->rr);
	write(2, " ", 1);
	write(2, "rra: ", 5);
	ft_putnbr(data->rra);
	write(2, " ", 1);
	write(2, "rrb: ", 5);
	ft_putnbr(data->rrb);
	write(2, " ", 1);
	write(2, "rrr: ", 5);
	ft_putnbr(data->rrr);
}
