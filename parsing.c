/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idaitihy <idaitihy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 12:24:49 by idaitihy          #+#    #+#             */
/*   Updated: 2026/12/23 13:19:19 by idaitihy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

long	ft_atoi(const char *str)
{
	int		i;
	long	sign;
	long	res;

	i = 0;
	sign = 1;
	res = 0;
	if (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	if (!(str[i] >= '0' && str[i] <= '9'))
		return (ERROR);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (ERROR);
		res = res * 10 + (str[i] - '0');
		if (res * sign > INT_MAX || res * sign < INT_MIN)
			return (ERROR);
		i++;
	}
	return (res * sign);
}

int	ft_dupl(t_node *lst)
{
	t_node	*current;
	t_node	*check;

	current = lst;
	while (current != NULL)
	{
		check = current->next;
		while (check != NULL)
		{
			if (current->value == check->value)
			{
				write(2, "Error\n", 6);
				return (-1);
			}
			check = check->next;
		}
		current = current->next;
	}
	return (1);
}
