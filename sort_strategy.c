/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_strategy.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yichow <yichow@student.42heilbronn.de>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 14:38:44 by yichow            #+#    #+#             */
/*   Updated: 2026/12/30 14:39:39 by yichow           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	simple(t_process *process)
{
	process->bench.strat_name = "Simple";
	process->bench.complexity = "O(n^2)";
	if (process->bench.disorder > 0.0)
		simple_sort(process);
}

static void	adaptive(t_process *process)
{
	process->bench.strat_name = "Adaptive";
	if (process->bench.disorder < 0.2)
	{
		process->bench.complexity = "O(n^2)";
		if (process->bench.disorder > 0.0)
			simple_sort(process);
	}
}

static void	medium(t_process *process)
{
	process->bench.strat_name = "Medium";
	if ((process->bench.disorder >= 0.2)
		&& (process->bench.disorder < 0.5))
	{
		process->bench.complexity = "O(n√n)";
		if (process->bench.disorder > 0.0)
			simple_sort(process);
	}
}

static void	complex(t_process *process)
{
	process->bench.strat_name = "Complex";
	if (process->bench.disorder > 0.5)
	{
		process->bench.complexity = "O(nlogn)";
		if (process->bench.disorder > 0.0)
			simple_sort(process);
	}
}

void	sort_dispatch(t_process *process)
{
	if (process->strategy == STRAT_SIMPLE)
		simple(process);
	else if (process->strategy == STRAT_ADAPTIVE)
		adaptive(process);
	else if (process->strategy == STRAT_MEDIUM)
		medium(process);
	else if (process->strategy == STRAT_COMPLEX)
		complex(process);
}
