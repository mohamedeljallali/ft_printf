/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_hex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meljalla <meljalla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 12:32:33 by meljalla          #+#    #+#             */
/*   Updated: 2026/11/23 10:35:13 by meljalla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_hex(unsigned long n, char specifier)
{
	int		i;
	int		count;
	char	*base;
	char	buffer[16];

	count = 0;
	if (specifier == 'x')
		base = "0123456789abcdef";
	else if (specifier == 'X')
		base = "0123456789ABCDEF";
	while (n >= 16)
	{
		buffer[count++] = base[n % 16];
		n /= 16;
	}
	buffer[count++] = base[n % 16];
	i = count - 1;
	while (i >= 0)
	{
		if (ft_print_char(buffer[i]) == -1)
			return (-1);
		i--;
	}
	return (count);
}
