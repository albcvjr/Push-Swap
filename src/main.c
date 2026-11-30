/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbenjume <dbenjume@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 20:28:25 by dbenjume          #+#    #+#             */
/*   Updated: 2026/11/30 23:52:40 by dbenjume         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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
			ft_printfe(ERROR_MSG);
			return (1);
		}
	}
	ft_calculate_benchmark(&benchmark);
	benchmark.sort(&benchmark);
	if (benchmark.show_benchmark)
		ft_print_benchmark(&benchmark);
	ft_clear_benchmark(&benchmark);
	return (0);
}
