/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rot_operations.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yichow <yichow@student.42heilbronn.de>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 17:20:12 by yichow            #+#    #+#             */
/*   Updated: 2026/12/29 13:57:37 by yichow           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	rotate_stack(t_stack *stack)
{
	if (!stack || stack->size < 2)
		return (0);
	stack->top = stack->top->next;
	return (1);
}

void	op_ra(t_process *process)
{
	if (!rotate_stack(&process->a))
		return ;
	process->bench.ra++;
	process->bench.total_ops++;
  write(1, "ra\n", 3);
}

void	op_rb(t_process *process)
{
	if (!rotate_stack(&process->b))
		return ;
	process->bench.rb++;
	process->bench.total_ops++;
  write(1, "rb\n", 3);
}

void	op_rr(t_process *process)
{
	int	rot_a;
	int	rot_b;

	rot_a = rotate_stack(&process->a);
	rot_b = rotate_stack(&process->b);
	if (!rot_a && !rot_b)
		return ;
	process->bench.rr++;
	process->bench.total_ops++;
	write(1, "rr\n", 3);
}
