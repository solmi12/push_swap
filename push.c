/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msoulmi <msoulmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 17:20:12 by msoulmi           #+#    #+#             */
/*   Updated: 2026/12/29 13:36:24 by yichow           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_node	*pop_top(t_stack *s)
{
	t_node	*node;

	node = s->top;
	if (s->size == 1)
		s->top = NULL;
	else
	{
		node->prev->next = node->next;
		node->next->prev = node->prev;
		s->top = node->next;
	}
	s->size--;
	return (node);
}

static void	push_top(t_stack *s, t_node *node)
{
	if (s->size == 0)
	{
		node->next = node;
		node->prev = node;
	}
	else
	{
		node->next = s->top;
		node->prev = s->top->prev;
		s->top->prev->next = node;
		s->top->prev = node;
	}
	s->top = node;
	s->size++;
}

void	op_pa(t_process *process)
{
	if (process->b.size == 0)
		return ;
	push_top(&process->a, pop_top(&process->b));
	process->bench.pa++;
	process->bench.total_ops++;
    write(1, "pa\n", 3);
}

void	op_pb(t_process *process)
{
	if (process->a.size == 0)
		return ;
	push_top(&process->b, pop_top(&process->a));
	process->bench.pb++;
	process->bench.total_ops++;
    write(1, "pb\n", 3);
}
