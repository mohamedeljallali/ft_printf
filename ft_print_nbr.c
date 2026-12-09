/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_nbr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meljalla <meljalla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 11:09:22 by meljalla          #+#    #+#             */
/*   Updated: 2026/11/23 10:59:55 by meljalla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_countnbr(int n)
{
	int		count;
	long	nb;

	count = 0;
	nb = n;
	if (nb < 0)
	{
		nb = -nb;
		count++;
	}
	while (nb > 0)
	{
		count++;
		nb /= 10;
	}
	return (count);
}

int	ft_print_nbr(int n)
{
	long	nb;
	char	buffer[10];
	int		i;

	i = 0;
	nb = n;
	if (nb == 0)
		return (ft_print_char('0'));
	if (nb < 0)
	{
		if (ft_print_char('-') == -1)
			return (-1);
		nb = -nb;
	}
	while (nb > 0)
	{
		buffer[i++] = (nb % 10) + '0';
		nb /= 10;
	}
	while (i > 0)
	{
		if (ft_print_char(buffer[--i]) == -1)
			return (-1);
	}
	return (ft_countnbr(n));
}
