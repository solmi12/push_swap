/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msoulmi <msoulmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/15 15:37:05 by msoulmi           #+#    #+#             */
/*   Updated: 2026/12/24 12:41:45 by msoulmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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

int	fill_stack(t_process **a, int argc, char **argv)
{
	int		i;
	int		j;
	char	**c;
	int		value;
	long	number;

	i = 1;
	while (i < argc)
	{
		c = ft_split(argv[i], ' ');
		if (!c)
			return (0);
		j = 0;
		while (c[j])
		{
			if (!valid_number(c[j]))
				return (free_split(c), 0);
			number = ft_atol(c[j]);
			if (number < INT_MIN || number > INT_MAX)
				return (free_split(c), 0);
			value = (int)number;
			if (has_duplicate(*a, value))
				return (free_split(c), 0);
			if (!stack_add_back(a, value))
				return (free_split(c), 0);
			j++;
		}
		free_split(c);
		i++;
	}
	return (1);
}

static int	has_duplicate(t_stack *a, int value)
{
	while (a)
	{
		if (a->value == value)
			return (1);
		a = a->next;
	}
	return (0);
}

int	stack_add_back(t_stack **a, int value)
{
	t_stack	*new;
	t_stack	*node;

	new = malloc(sizeof(t_stack));
	if(!new)
		return (0);
	new->value = value;
	new->next = NULL;
	if(!*a)
		*a = new;
	else
	{
		node = *a;
		while(node->next)
			node = node->next;
		node->next = new;
	}
	return (1);
}

