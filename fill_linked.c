/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fill_linked.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idaitihy <idaitihy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 12:51:37 by idaitihy          #+#    #+#             */
/*   Updated: 2026/12/27 11:26:38 by idaitihy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_clear_nul(t_node **stack)
{
	ft_lstclear(stack);
	write(2, "Error\n", 6);
}

static int	add_words(t_node **stack, char *arg)
{
	char	**words;
	t_node	*node;
	long	temp;
	int		i;

	words = ft_split(arg, ' ');
	if (!words)
		return (0);
	if (!words[0])
		return (ft_free_split(words), 0);
	i = 0;
	while (words[i])
	{
		temp = ft_atoi(words[i]);
		if (temp == ERROR)
			return (ft_free_split(words), 0);
		node = ft_lstnew(temp);
		if (!node)
			return (ft_free_split(words), 0);
		ft_lstadd_back(stack, node);
		i++;
	}
	ft_free_split(words);
	return (1);
}

t_node	*ft_fill(int argc, char **argv)
{
	int		i;
	t_node	*stack;

	i = 1;
	stack = NULL;
	while (i < argc)
	{
		if (!add_words(&stack, argv[i]))
		{
			ft_clear_nul(&stack);
			return (NULL);
		}
		i++;
	}
	return (stack);
}
