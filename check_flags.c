/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_flags.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yichow <yichow@student.42heilbronn.de>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 14:44:22 by yichow            #+#    #+#             */
/*   Updated: 2026/12/30 14:44:23 by yichow           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "push_swap.h"

static int ft_strcmp(const char *s1, const char *s2)
{
	while (*s1 && *s1 == *s2)
	{
		s1++;
		s2++;
	}
	return ((unsigned char)*s1 - (unsigned char)*s2);
}

static int parse_flag(t_process *process, char *arg)
{
	if (arg[0] != '-' || arg[1] != '-')
		return (0);
	if (ft_strcmp(arg, "--adaptive") == 0)
		process->strategy = STRAT_ADAPTIVE;
	else if (ft_strcmp(arg, "--simple") == 0)
		process->strategy = STRAT_SIMPLE;
	else if (ft_strcmp(arg, "--medium") == 0)
		process->strategy = STRAT_MEDIUM;
	else if (ft_strcmp(arg, "--complex") == 0)
		process->strategy = STRAT_COMPLEX;
	else if (ft_strcmp(arg, "--bench") == 0)
		process->bench.enabled = 1;
	else
		return (-1);
	return (1);
}

int parse_args(t_process *process, int argc, char **argv)
{
	int i;
	int res;
	i = 1;
	while (i < argc)
	{
		res = parse_flag(process, argv[i]);
		if (res == -1)
			return (0);
		if (res == 0)
			break ;
		i++;
	}
	if (i >= argc)
		return (0);
	if (!fill_stack(&process->a, argc, argv, i))
		return (0);
	return (process->a.size > 0);
}
