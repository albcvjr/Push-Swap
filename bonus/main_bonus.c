/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbenjume <dbenjume@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 22:21:26 by dbenjume          #+#    #+#             */
/*   Updated: 2026/12/01 18:29:29 by dbenjume         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"
#include "get_next_line.h"

/*
	Description:
		Matches an input line to a supported Push_swap operation and applies it.

	Args:
		char *input: operation line read from standard input
		t_benchmark *benchmark: checker state whose stacks are updated
*/

static int	_ft_cases(char *input, t_benchmark *benchmark)
{
	if (!ft_strncmp(input, "sa\n", ft_strlen("sa\n") + 1))
		ft_sa(benchmark);
	else if (!ft_strncmp(input, "sb\n", ft_strlen("sb\n") + 1))
		ft_sb(benchmark);
	else if (!ft_strncmp(input, "ss\n", ft_strlen("ss\n") + 1))
		ft_ss(benchmark);
	else if (!ft_strncmp(input, "pa\n", ft_strlen("pa\n") + 1))
		ft_pa(benchmark);
	else if (!ft_strncmp(input, "pb\n", ft_strlen("pb\n") + 1))
		ft_pb(benchmark);
	else if (!ft_strncmp(input, "ra\n", ft_strlen("ra\n") + 1))
		ft_ra(benchmark);
	else if (!ft_strncmp(input, "rb\n", ft_strlen("rb\n") + 1))
		ft_rb(benchmark);
	else if (!ft_strncmp(input, "rr\n", ft_strlen("rr\n") + 1))
		ft_rr(benchmark);
	else if (!ft_strncmp(input, "rra\n", ft_strlen("rra\n") + 1))
		ft_rra(benchmark);
	else if (!ft_strncmp(input, "rrb\n", ft_strlen("rrb\n") + 1))
		ft_rrb(benchmark);
	else if (!ft_strncmp(input, "rrr\n", ft_strlen("rrr\n") + 1))
		ft_rrr(benchmark);
	else if (ft_strncmp(input, "\n", ft_strlen("\n") + 1))
		return (0);
	return (1);
}

/*
	Description:
		Reads and executes operation lines from standard input until EOF or
		an invalid instruction is encountered.

	Args:
		t_benchmark *benchmark: checker state whose stacks are updated
*/

static int	_ft_input(t_benchmark *benchmark)
{
	char	*input;

	input = get_next_line(1);
	if (!input || !_ft_cases(input, benchmark))
	{
		free(input);
		return (ft_printfe(ERROR_MSG), 0);
	}
	while (input && *input && *input != '\n')
	{
		free(input);
		input = get_next_line(1);
		if (!input || !_ft_cases(input, benchmark))
		{
			free(input);
			return (ft_printfe(ERROR_MSG), 0);
		}
	}
	free(input);
	return (1);
}

/*
	Description:
		Parses the initial stack and operation sequence, then reports whether
		the operations leave stack_a sorted and stack_b empty.

	Args:
		int argc: number of command-line arguments
		char **argv: command-line arguments
*/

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
	if (!_ft_input(&benchmark))
		return (ft_clear_benchmark(&benchmark), 0);
	if (!ft_compute_disorder(benchmark.index_a) && \
		!ft_lstsize(benchmark.index_b))
		ft_printf(OK_MSG);
	else
		ft_printfe(ERROR_MSG);
	ft_clear_benchmark(&benchmark);
	return (0);
}
