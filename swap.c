/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msoulmi <msoulmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 17:20:12 by msoulmi           #+#    #+#             */
/*   Updated: 2026/12/29 13:34:46 by yichow           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	swap_stack(t_stack *stack)
{
	int	v;
	int	i;

	if (!stack || stack->size < 2)
		return (0);
	v = stack->top->value;
	i = stack->top->index;
	stack->top->value = stack->top->next->value;
	stack->top->index = stack->top->next->index;
	stack->top->next->value = v;
	stack->top->next->index = i;
	return (1);
}

void	op_sa(t_process *process)
{
	if (!swap_stack(&process->a))
		return ;
	process->bench.sa++;
	process->bench.total_ops++;
	write(1, "sa\n", 3);
}

void	op_sb(t_process *process)
{
	if (!swap_stack(&process->b))
		return ;
	process->bench.sb++;
	process->bench.total_ops++;
	write(1, "sb\n", 3);
}

void	op_ss(t_process *process)
{
	int	sa;
	int	sb;

	sa = swap_stack(&process->a);
	sb = swap_stack(&process->b);
	if (!sa && !sb)
		return ;
	process->bench.ss++;
	process->bench.total_ops++;
	write(1, "ss\n", 3);
}
