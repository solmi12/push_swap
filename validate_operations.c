/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate_operations.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msoulmi <msoulmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 17:20:30 by yichow            #+#    #+#             */
/*   Updated: 2026/12/24 12:45:32 by msoulmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	test_add_bottom(t_stack *current_s, int val)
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

void	print_stacks(const char *label, t_process *process)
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

void	free_stack(t_stack *s)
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
