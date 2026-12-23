/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msoulmi <msoulmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/15 15:37:05 by msoulmi           #+#    #+#             */
/*   Updated: 2026/12/23 17:07:52 by msoulmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>
# include "push_swap.h"

typedef struct s_stack
{
	int				value;
	struct s_stack	*prev;
	struct s_stack	*next;
}	t_stack

typedef struct s_stack_seq
{
	t_node	*top;
	int		size;
}	t_stack;

ypedef struct s_bench
{
	int		enabled;
	double	disorder;
	char	*strat_name;
	char	*complexity;
	size_t	total_ops;
	size_t	sa;
	size_t	sb;
	size_t	ss;
	size_t	pa;
	size_t	pb;
	size_t	ra;
	size_t	rb;
	size_t	rr;
	size_t	rra;
	size_t	rrb;
	size_t	rrr;
}	t_bench;

typedef struct s_process
{
	t_stack		a;
	t_stack		b;
	t_strategy	strategy;
	t_bench		bench;
}	t_process;

int	fill_stack(t_stack **a, int argc, char **argv);
int	valid_number(char *str);
void	op_rr(t_process *process);
void	op_ra(t_process *process);
void	op_rb(t_process *process);
void	op_rra(t_process *process);
void	op_rrb(t_process *process);
void	op_rrr(t_process *process);
void	test_add_bottom(t_stack *current_s, int val);
void	print_stacks(const char *label, t_process *process);
void	free_stack(t_stack *s);
#endif;
