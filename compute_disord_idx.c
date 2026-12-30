/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   compute_disord_idx.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yichow <yichow@student.42heilbronn.de>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 15:31:12 by yichow            #+#    #+#             */
/*   Updated: 2026/12/29 18:30:57 by yichow           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	compute_disorder(t_stack *a)
{
	long	mistakes;
	long	total_pairs;
	t_node	*current_n;
	t_node	*next_n;

	if (!a || a->size < 2)
		return (0.0);
	current_n = a->top;
	mistakes = 0;
	total_pairs = 0;
	while (current_n != a->top->prev)
	{
		next_n = current_n->next;
		while (next_n != a->top)
		{
			total_pairs += 1;
			if (current_n->value > next_n->value)
				mistakes += 1;
			next_n = next_n->next;
		}
		current_n = current_n->next;
	}
	return ((double)mistakes / (double)total_pairs);
}

void	assign_indices(t_stack *a)
{
	t_node	*current_n;
	t_node	*compare_n;
	int		rank;
	int		i;
	int		j;

	if (!a || a->size == 0)
		return ;
	i = -1;
	current_n = a->top;
	while (++i < a->size)
	{
		j = -1;
		compare_n = a->top;
		rank = 0;
		while (++j < a->size)
		{
			if (compare_n->value < current_n->value)
				rank ++;
			compare_n = compare_n->next;
		}
		current_n->index = rank;
		current_n = current_n->next;
	}
}
