/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple_algo.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msoulmi <msoulmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/15 15:37:05 by msoulmi           #+#    #+#             */
/*   Updated: 2026/12/29 16:27:30 by msoulmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_min_position(t_process  *process)
{
	t_node	*current;
	int		min_index;
	int		min_position;
	int		p;

	if (!process || !process->a.top)
		return (-1);
	current = process->a.top;
	min_index = current->index;
	min_position = 0;
	p = 0;
	while (p < process->a.size)
	{
		if (current->index < min_index)
		{
			min_index = current->index;
			min_position = p;
		}
		current = current->next;
		p++;
	}
	return (min_position);
}

void	rotate_min_top(t_process *process, int position)
{
	int	moves;

	if (!process || position < 0 || position >= process->a.size)
		return ;
	if (position <= process->a.size / 2)
	{
		while (position-- > 0)
			op_ra(process);
	}
	else
	{
		moves = process->a.size - position;
		while (moves-- > 0)
			op_rra(process);
	}
}

void	simple_sort(t_process *process)
{
	int	min_position;

	if (!process || process->a.size <= 1)
		return ;
	assign_indices(&process->a);
	while (process->a.size > 0)
	{
		min_position = find_min_position(process);
		rotate_min_top(process, min_position);
		op_pb(process);
	}
	while (process->b.size > 0)
		op_pa(process);
}
