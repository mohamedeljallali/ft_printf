/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_uns.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meljalla <meljalla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 10:00:58 by meljalla          #+#    #+#             */
/*   Updated: 2026/11/22 18:09:46 by meljalla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_countnbr(unsigned int nb)
{
	int	count;

	count = 0;
	while (nb > 0)
	{
		count++;
		nb /= 10;
	}
	return (count);
}

int	ft_print_uns(unsigned int n)
{
	char	buffer[12];
	int		i;
	int		count;

	i = 0;
	count = ft_countnbr(n);
	if (n == 0)
		return (ft_print_char('0'));
	while (n > 0)
	{
		buffer[i++] = (n % 10) + '0';
		n = n / 10;
	}
	while (i > 0)
	{
		if (ft_print_char(buffer[--i]) == -1)
			return (-1);
	}
	return (count);
}
