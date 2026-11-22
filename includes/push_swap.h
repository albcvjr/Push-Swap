/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbenjume <dbenjume@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 19:00:37 by dbenjume          #+#    #+#             */
/*   Updated: 2026/11/22 19:01:07 by dbenjume         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft.h"
# include "ft_printf.h"

int		ft_printf(char const *format, ...);
void	ft_putsizet_map_fd(size_t n, char *map, int fd);
void	ft_putuint_map_fd(unsigned int n, char *map, int fd);
int		ft_flag_c(char arg);
int		ft_flag_d(int arg);
int		ft_flag_i(int arg);
int		ft_flag_p(size_t arg);
int		ft_flag_s(char *arg);
int		ft_flag_u(unsigned int arg);
int		ft_flag_x(unsigned int arg);
int		ft_flag_xc(unsigned int arg);
int		ft_flag_bad(char arg);

#endif
