/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: msoulmi <msoulmi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/15 15:37:05 by msoulmi           #+#    #+#             */
/*   Updated: 2026/12/24 12:49:08 by msoulmi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_process	process;

	if (argc < 2)
		return (0);
	ft_bzero(&process, sizeof(t_process));
	if (!fill_stack(&process.a, argc, argv))
	{
		write(2, "Error\n", 6);
		free_stack(&process.a);
		return (1);
	}
	free_stack(&process.a);
	//Validate Operations
	

	ft_bzero(&process, sizeof(t_process));
	stack_add_bottom(&process.a, 10);
	stack_add_bottom(&process.a, 20);
	stack_add_bottom(&process.a, 30);
	stack_add_bottom(&process.b, 1);
	stack_add_bottom(&process.b, 2);
	stack_add_bottom(&process.b, 3);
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
