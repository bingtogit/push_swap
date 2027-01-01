/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idaitihy <idaitihy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 16:07:43 by idaitihy          #+#    #+#             */
/*   Updated: 2026/12/28 10:31:45 by idaitihy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_total_ops(t_data *data)
{
	int	total;

	if (!data)
		return (0);
	total = data->sa + data->sb + data->ss;
	total = total + data->pa + data->pb + data->ra;
	total = total + data->rb + data->rr + data->rra;
	total = total + data->rrb + data->rrr;
	return (total);
}

void	ft_print_disorder(double disorder)
{
	int	value;
	int	integer;
	int	decimal;

	value = (int)(disorder * 10000 + 0.5);
	integer = value / 100;
	decimal = value % 100;
	ft_putnbr(integer);
	write(2, ".", 1);
	if (decimal < 10)
		write(2, "0", 1);
	ft_putnbr(decimal);
	write(2, "%\n", 2);
}

void	ft_print_strategy(int number)
{
	if (number == 1)
		write(2, "simple / O(n^2)\n", 16);
	else if (number == 2)
		write(2, "medium / O(n*sqrt(n))\n", 22);
	else if (number == 3)
		write(2, "complex / O(n log n)\n", 21);
	else
		write(2, "adaptive\n", 9);
}

void	ft_bench(t_data *data, int strategy)
{
	int	total;

	write(2, "[bench] disorder: ", 18);
	ft_print_disorder(data->disorder);
	write(2, "[bench] strategy: ", 18);
	ft_print_strategy(strategy);
	write(2, "[bench] total_ops: ", 19);
	total = ft_total_ops(data);
	ft_putnbr(total);
	write(2, "\n", 1);
	write(2, "[bench] ", 8);
	operations_1(data);
	write(2, "\n", 1);
	write(2, "[bench] ", 8);
	operations_2(data);
	write(2, "\n", 1);
}
