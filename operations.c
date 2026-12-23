/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yichow <yichow@student.42heilbronn.de>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 17:20:30 by yichow            #+#    #+#             */
/*   Updated: 2026/12/23 17:20:34 by yichow           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "push_swap.h"
#include "libft.h"

static void	test_add_bottom(t_stack *current_s, int val)
{
	t_node	*node;
	t_node	*last;

	node = malloc(sizeof(t_node));
	if (!node)
		exit(1);
	node->value = val;
	node->index = 0;
	if (current_s->size == 0)
	{
		node->next = node;
		node->prev = node;
		current_s->top = node;
	}
	else
	{
		last = current_s->top->prev;
		node->next = current_s->top;
		node->prev = last;
		last->next = node;
		current_s->top->prev = node;
	}
	current_s->size++;
}

static void	print_stacks(const char *label, t_process *process)
{
	t_node	*current_n;
	int		i;

	printf("=== %s ===\n", label);
	printf("A (%d): ", process->a.size);
	current_n = process->a.top;
	i = -1;
	while (++i < process->a.size)
	{
		printf("%d ", current_n->value);
		current_n = current_n->next;
	}
	printf("\nB (%d): ", process->b.size);
	current_n = process->b.top;
	i = -1;
	while (++i < process->b.size)
	{
		printf("%d ", current_n->value);
		current_n = current_n->next;
	}
	printf("\n\n");
}

static void	free_stack(t_stack *s)
{
	t_node	*current_n;
	t_node	*next;
	int		i;

	current_n = s->top;
	i = -1;
	while (++i < s->size)
	{
		next = current_n->next;
		free(current_n);
		current_n = next;
	}
	s->top = NULL;
	s->size = 0;
}

int	main(void)
{
	t_process	process;

	ft_bzero(&process, sizeof(t_process));
	test_add_bottom(&process.a, 10);
	test_add_bottom(&process.a, 20);
	test_add_bottom(&process.a, 30);
	test_add_bottom(&process.b, 1);
	test_add_bottom(&process.b, 2);
	test_add_bottom(&process.b, 3);
	print_stacks("Initial", &process);
	op_ra(&process);
	print_stacks("After ra (expect A: 20 30 10)", &process);
	op_rb(&process);
	print_stacks("After rb (expect B: 2 3 1)", &process);
	op_rr(&process);
	print_stacks("After rr (expect A: 30 10 20) & (expect B: 3 1 2)", &process);
	op_rra(&process);
	print_stacks("After rra (expect A: 20 30 10)", &process);
	op_rrb(&process);
	print_stacks("After rrb (expect B: 2 3 1)", &process);
	op_rrr(&process);
	print_stacks("After rrr (expect A: 10 20 30) & (expect B: 1 2 3)", &process);
	printf("Counters -> total: %zu | ra:%zu rb:%zu rr:%zu rra:%zu rrb:%zu rrr:%zu\n",
		process.bench.total_ops, process.bench.ra, process.bench.rb, process.bench.rr,
		process.bench.rra, process.bench.rrb, process.bench.rrr
		);
	free_stack(&process.a);
	free_stack(&process.b);
	return (0);
}
