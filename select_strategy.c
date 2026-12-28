/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   select_strategy.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aakhiyat <aakhiyat@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 11:36:59 by idaitihy          #+#    #+#             */
/*   Updated: 2026/12/27 21:20:12 by aakhiyat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
void	ft_select_strategy(int strategy, t_data *data)
{
	if (strategy == SIMPLE)
		ft_selection_sort(data);
}