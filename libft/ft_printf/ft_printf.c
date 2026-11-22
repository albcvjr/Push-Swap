/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbenjume <dbenjume@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 20:41:27 by dbenjume          #+#    #+#             */
/*   Updated: 2026/10/31 15:32:05 by dbenjume         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	_type_flag(va_list args, const char *format)
{
	if (*format == 'c')
		return (ft_flag_c(va_arg(args, int)));
	else if (*format == 's')
		return (ft_flag_s(va_arg(args, char *)));
	else if (*format == 'p')
		return (ft_flag_p(va_arg(args, size_t)));
	else if (*format == 'd')
		return (ft_flag_d(va_arg(args, int)));
	else if (*format == 'i')
		return (ft_flag_i(va_arg(args, int)));
	else if (*format == 'u')
		return (ft_flag_u(va_arg(args, unsigned int)));
	else if (*format == 'x')
		return (ft_flag_x(va_arg(args, unsigned int)));
	else if (*format == 'X')
		return (ft_flag_xc(va_arg(args, unsigned int)));
	else if (*format == '%')
		return (ft_flag_c('%'));
	else
		return (ft_flag_bad(*format));
}

static int	check_bounds(size_t start, char const *format, va_list args)
{
	if (start >= ft_strlen(format))
	{
		va_end(args);
		return (0);
	}
	return (1);
}

int	ft_printf(char const *format, ...)
{
	va_list		args;
	const char	*needle;
	int			size;
	size_t		start;

	if (!format)
		return (-1);
	size = 0;
	start = 0;
	va_start(args, format);
	needle = ft_strchr(format, '%');
	while (needle)
	{
		write(1, format + start, needle - (format + start));
		size += needle - (format + start) + _type_flag(args, needle + 1);
		start = needle - format + 2;
		if (!check_bounds(start, format, args))
			return (size);
		needle = ft_strchr(format + start, '%');
	}
	ft_putstr_fd((char *)(format + start), 1);
	size += ft_strlen(format + start);
	va_end(args);
	return (size);
}
