/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_flag_u.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbenjume <dbenjume@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/13 19:46:49 by dbenjume          #+#    #+#             */
/*   Updated: 2026/10/20 21:18:06 by dbenjume         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	_number_size(unsigned int number)
{
	int	i;

	i = 1;
	while (number / 10 != 0)
	{
		number /= 10;
		i++;
	}
	return (i);
}

int	ft_flag_u(unsigned int arg)
{
	ft_putuint_map_fd(arg, NULL, 1);
	return (_number_size(arg));
}
