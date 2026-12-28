/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msoulmi <msoulmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 17:20:12 by yichow            #+#    #+#             */
/*   Updated: 2026/12/27 23:30:33 by msoulmi          ###   ########.fr       */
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

static int	rev_rotate_stack(t_stack *stack)
{
	if (!stack || stack->size < 2)
		return (0);
	stack->top = stack->top->prev;
	return (1);
}

static int	swap_stack(t_stack *stack)
{
	int	v;
	int i;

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
void	op_ra(t_process *process)
{
	if (!rotate_stack(&process->a))
		return ;
	process->bench.ra++;
	process->bench.total_ops++;
}

void	op_rb(t_process *process)
{
	if (!rotate_stack(&process->b))
		return ;
	process->bench.rb++;
	process->bench.total_ops++;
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
}

void	op_rra(t_process *process)
{
	if (!rev_rotate_stack(&process->a))
		return ;
	process->bench.rra++;
	process->bench.total_ops++;
}

void	op_rrb(t_process *process)
{
	if (!rev_rotate_stack(&process->b))
		return ;
	process->bench.rrb++;
	process->bench.total_ops++;
}

void	op_rrr(t_process *process)
{
	int	rot_a;
	int	rot_b;

	rot_a = rev_rotate_stack(&process->a);
	rot_b = rev_rotate_stack(&process->b);
	if (!rot_a && !rot_b)
		return ;
	process->bench.rrr++;
	process->bench.total_ops++;
}

void	op_sa(t_process *process)
{
	if (!swap_stack(&process->a))
		return ;
	process->bench.sa++;
	process->bench.total_ops++;
}

void	op_sb(t_process *process)
{
	if (!swap_stack(&process->b))
		return ;
	process->bench.sb++;
	process->bench.total_ops++;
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
}

void	op_pa(t_process *process)
{
	if (process->b.size == 0)
		return ;
	push_top(&process->a, pop_top(&process->b));
	process->bench.pa++;
	process->bench.total_ops++;
}

void	op_pb(t_process *process)
{
	if (process->a.size == 0)
		return ;
	push_top(&process->b, pop_top(&process->a));
	process->bench.pb++;
	process->bench.total_ops++;
}