/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbenjume <dbenjume@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 22:21:26 by dbenjume          #+#    #+#             */
/*   Updated: 2026/12/01 22:22:55 by dbenjume         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"
#include "get_next_line.h"

static int	_ft_cases(char *input, t_benchmark *benchmark)
{
	if (!ft_strncmp(input, "sa\n", ft_strlen("sa\n") + 1))
		return (ft_sa(benchmark), 1);
	if (!ft_strncmp(input, "sb\n", ft_strlen("sb\n") + 1))
		return (ft_sb(benchmark), 1);
	if (!ft_strncmp(input, "ss\n", ft_strlen("ss\n") + 1))
		return (ft_ss(benchmark), 1);
	if (!ft_strncmp(input, "pa\n", ft_strlen("pa\n") + 1))
		return (ft_pa(benchmark), 1);
	if (!ft_strncmp(input, "pb\n", ft_strlen("pb\n") + 1))
		return (ft_pb(benchmark), 1);
	if (!ft_strncmp(input, "ra\n", ft_strlen("ra\n") + 1))
		return (ft_ra(benchmark), 1);
	if (!ft_strncmp(input, "rb\n", ft_strlen("rb\n") + 1))
		return (ft_rb(benchmark), 1);
	if (!ft_strncmp(input, "rr\n", ft_strlen("rr\n") + 1))
		return (ft_rr(benchmark), 1);
	if (!ft_strncmp(input, "rra\n", ft_strlen("rra\n") + 1))
		return (ft_rra(benchmark), 1);
	if (!ft_strncmp(input, "rrb\n", ft_strlen("rrb\n") + 1))
		return (ft_rrb(benchmark), 1);
	if (!ft_strncmp(input, "rrr\n", ft_strlen("rrr\n") + 1))
		return (ft_rrr(benchmark), 1);
	return (0);
}

static int	_ft_input(t_benchmark *benchmark)
{
	char	*input;

	input = get_next_line(1);
	if (!input)
		return (1);
	else if (!_ft_cases(input, benchmark))
	{
		free(input);
		return (ft_printfe(ERROR_MSG), 0);
	}
	while (input)
	{
		free(input);
		input = get_next_line(1);
		if (input && !_ft_cases(input, benchmark))
		{
			free(input);
			return (ft_printfe(ERROR_MSG), 0);
		}
	}
	return (1);
}

int	main(int argc, char **argv)
{
	t_benchmark	benchmark;
	int			i;

	ft_init_benchmark(&benchmark);
	i = 0;
	while (++i < argc)
	{
		if (!ft_update_benchmark(argv[i], &benchmark))
		{
			ft_clear_benchmark(&benchmark);
			return (ft_printfe(ERROR_MSG), 1);
		}
	}
	ft_update_indexes(&benchmark);
	if (!ft_lstsize(benchmark.stack_a))
		return (0);
	if (!_ft_input(&benchmark))
		return (ft_clear_benchmark(&benchmark), 1);
	if (!ft_compute_disorder(benchmark.index_a) && \
		!ft_lstsize(benchmark.index_b))
		ft_printf(OK_MSG);
	else
		ft_printfe(ERROR_MSG);
	ft_clear_benchmark(&benchmark);
	return (0);
}
