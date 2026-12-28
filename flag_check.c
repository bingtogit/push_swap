/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   flag_check.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: idaitihy <idaitihy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 13:12:24 by idaitihy          #+#    #+#             */
/*   Updated: 2026/12/26 21:37:59 by idaitihy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_strcmp(const char *str1, const char *str2)
{
	int	i;

	i = 0;
	while (str1[i] != '\0' && str2[i] != '\0'
		&& str1[i] == str2[i])
		i++;
	return (str1[i] - str2[i]);
}

static int	is_flag(char *arg)
{
	if (arg[0] == '-' && arg[1] == '-')
		return (1);
	return (0);
}

static int	get_strategy(char *arg)
{
	static char	*strategy[4] = {
		"--adaptive", "--simple", "--medium", "--complex"
	};
	int			i;

	i = 0;
	while (i < 4)
	{
		if (ft_strcmp(arg, strategy[i]) == 0)
			return (i);
		i++;
	}
	return (-1);
}

static int	set_flag(char *arg, int *strategy, int *bench)
{
	int	s;

	if (ft_strcmp(arg, "--bench") == 0)
	{
		if (*bench == 1)
			return (0);
		*bench = 1;
		return (1);
	}
	s = get_strategy(arg);
	if (*strategy != -1)
		return (0);
	if (s == -1)
		return (0);
	*strategy = s;
	return (1);
}

int	ft_flags(int ac, char **av, int *strategy, int *bench)
{
	int	i;

	*strategy = -1;
	*bench = 0;
	i = 1;
	while (i < ac && is_flag(av[i]))
	{
		if (set_flag(av[i], strategy, bench) == 0)
			return (-1);
		i++;
	}
	if (*strategy == -1)
		*strategy = ADAPTIVE;
	return (i);
}
