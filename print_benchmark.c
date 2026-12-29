/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_benchmark.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yichow <yichow@student.42heilbronn.de>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 18:32:56 by yichow            #+#    #+#             */
/*   Updated: 2026/12/29 18:32:57 by yichow           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	put_str_err(const char *s)
{
	if (!s)
		return ;
	write(2, s, ft_strlen(s));
}

static void	put_size_err(size_t n)
{
	char	c;

	if (n >= 10)
		put_size_err(n / 10);
	c = (n % 10) + '0';
	write(2, &c, 1);
}

static void	put_stat_err(const char *label, size_t n)
{
	put_str_err(label);
	put_size_err(n);
}

static void	put_disorder_err(double disorder)
{
	int	scaled;
	int	frac;

	scaled = (int)(disorder * 10000.0 + 0.5);
	frac = scaled % 100;
	put_str_err("[bench] disorder: ");
	put_size_err((size_t)(scaled / 100));
	write(2, ".", 1);
	if (frac < 10)
		write(2, "0", 1);
	put_size_err((size_t)frac);
	write(2, "%\n", 2);
}

void	print_benchmark(t_process *process)
{
	t_bench	*b;

	if (!process || !process->bench.enabled)
		return ;
	b = &process->bench;
	put_disorder_err(b->disorder);
	put_str_err("[bench] strategy: ");
	put_str_err(b->strat_name);
	put_str_err(" / ");
	put_str_err(b->complexity);
	put_stat_err("\n[bench] total_ops: ", b->total_ops);
	put_stat_err("\n[bench] sa: ", b->sa);
	put_stat_err(" sb: ", b->sb);
	put_stat_err(" ss: ", b->ss);
	put_stat_err(" pa: ", b->pa);
	put_stat_err(" pb: ", b->pb);
	put_stat_err("\n[bench] ra: ", b->ra);
	put_stat_err(" rb: ", b->rb);
	put_stat_err(" rr: ", b->rr);
	put_stat_err(" rra: ", b->rra);
	put_stat_err(" rrb: ", b->rrb);
	put_stat_err(" rrr: ", b->rrr);
	write(2, "\n", 1);
}
