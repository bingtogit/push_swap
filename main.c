/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aakhiyat <aakhiyat@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2027/01/01 16:19:26 by aakhiyat          #+#    #+#             */
/*   Updated: 2027/01/01 16:19:29 by aakhiyat         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_data	d;
	int		strategy;
	int		bench;
	int		start;

	if (argc < 2)
		return (0);
	start = ft_flags(argc, argv, &strategy, &bench);
	if (start < 0 || start >= argc)
		return (write(2, "Error\n", 6), 1);
	d = (t_data){0};
	d.a = ft_fill(argc - start + 1, argv + start - 1);
	if (!d.a)
		return (1);
	if (ft_dupl(d.a) < 0)
		return (ft_lstclear(&d.a), 1);
	if (strategy == MEDIUM)
		medium(&d);
	else if (!ft_is_sorted(d.a))
		ft_selection_sort(&d);
	ft_lstclear(&d.a);
	ft_lstclear(&d.b);
	return (0);
}