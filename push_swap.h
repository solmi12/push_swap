/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msoulmi <msoulmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/15 15:37:05 by msoulmi           #+#    #+#             */
/*   Updated: 2026/12/27 23:24:30 by msoulmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>
# include <stdio.h>

typedef enum e_strategy
{
	STRAT_ADAPTIVE,
	STRAT_SIMPLE,
	STRAT_MEDIUM,
	STRAT_COMPLEX
}	t_strategy;

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
	struct s_node	*prev;
}	t_node;

typedef struct s_stack
{
	t_node	*top;
	int		size;
}	t_stack;

typedef struct s_bench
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

typedef struct s_ps
{
	t_stack		a;
	t_stack		b;
	t_strategy	strategy;
	t_bench		bench;
	int			silent;
}	t_process;

void	sort_dispatch(t_process *process);
int		parse_args(t_process *process, int argc, char **argv);
void	print_benchmark(t_process *process);
void	rotate_min_top(t_process *process, int position);
void	simple_sort(t_process *process);
double	compute_disorder(t_stack *a);
void	assign_indices(t_stack *a);
int		find_min_position(t_process  *process);
int		fill_stack(t_stack *a, int argc, char **argv, int start_i);
int		valid_number(char *str);
int		stack_add_bottom(t_stack *s, int value);
void	free_stack(t_stack *s);
void	op_ss(t_process *process);
void	op_sa(t_process *process);
void	op_sb(t_process *process);
void	op_pa(t_process *process);
void	op_pb(t_process *process);
void	op_ra(t_process *process);
void	op_rb(t_process *process);
void	op_rr(t_process *process);
void	op_rra(t_process *process);
void	op_rrb(t_process *process);
void	op_rrr(t_process *process);
void	print_stacks(const char *label, t_process *process);
void	test_rotations(t_process *process);
long	ft_atol(const char *str);
void	free_split(char **c);
char	**ft_split(const char *s, char c);
int		ft_isdigit(int c);
void	ft_bzero(void *s, size_t n);
void	*ft_calloc(size_t nmemb, size_t size);
size_t	ft_strlen(const char *s);
#endif
