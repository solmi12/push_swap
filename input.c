/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msoulmi <msoulmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/15 15:37:05 by msoulmi           #+#    #+#             */
/*   Updated: 2026/12/24 13:18:52 by msoulmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	has_duplicate(t_stack *a, int value)
{
	t_node	*n;
	int		i;

	n = a->top;
	i = 0;
	while (i < a->size)
	{
		if (n->value == value)
			return (1);
		n = n->next;
		i++;
	}
	return (0);
}

int	valid_number(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (!ft_isdigit(str[i]))
			return (0);
		i++;
	}
	return (1);
}

int	fill_stack(t_stack *a, int argc, char **argv, int start_i)
{
	int		i;
	int		j;
	char	**c;
	int		value;
	long	number;

	i = start_i;
	while (i < argc)
	{
		c = ft_split(argv[i], ' ');
		if (!c)
			return (0);
		if (!c[0])
			return (free_split(c), 0);
		j = 0;
		while (c[j])
		{
			if (!valid_number(c[j]))
				return (free_split(c), 0);
			number = ft_atol(c[j]);
			if (number < INT_MIN || number > INT_MAX)
				return (free_split(c), 0);
			value = (int)number;
			if (has_duplicate(a, value))
				return (free_split(c), 0);
			if (!stack_add_bottom(a, value))
				return (free_split(c), 0);
			j++;
		}
		free_split(c);
		i++;
	}
	return (1);
}

int	stack_add_bottom(t_stack *s, int value)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (!node)
		return (0);
	node->value = value;
	node->index = 0;
	if (s->size == 0)
	{
		node->next = node;
		node->prev = node;
		s->top = node;
	}
	else
	{
		node->next = s->top;
		node->prev = s->top->prev;
		s->top->prev->next = node;
		s->top->prev = node;
	}
	s->size++;
	return (1);
}

