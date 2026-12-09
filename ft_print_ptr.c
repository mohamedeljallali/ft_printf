/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_ptr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meljalla <meljalla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 15:22:21 by meljalla          #+#    #+#             */
/*   Updated: 2026/11/22 17:48:18 by meljalla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_ptr(void *n)
{
	int	count;
	int	res;

	count = 0;
	if (n == NULL)
		return (ft_print_str("(nil)"));
	if (ft_print_str("0x") == -1)
		return (-1);
	count += 2;
	res = ft_print_hex((unsigned long)n, 'x');
	if (res == -1)
		return (-1);
	count += res;
	return (count);
}
