/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   str_utils.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dbenjume <dbenjume@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 00:12:18 by dbenjume          #+#    #+#             */
/*   Updated: 2026/12/01 20:45:28 by dbenjume         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*
	Description:
		The function 'ft_strisint' checks if string is a positive number or 
		negative.

	Args:
		char *str: the string to check
*/
int	ft_strisint(char *str)
{
	char	*to_str;
	int		ret;

	to_str = ft_itoa(ft_atoi(str));
	if (!to_str)
		return (0);
	ret = ft_strncmp(to_str, str, ft_strlen(str) + 1) == 0;
	free(to_str);
	return (ret);
}

void	ft_strstrclear(char **str)
{
	size_t	i;

	i = 0;
	while (str[i])
	{
		free(str[i]);
		i++;
	}
	free(str);
}
