/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: meljalla <meljalla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 11:13:25 by meljalla          #+#    #+#             */
/*   Updated: 2026/11/23 11:38:27 by meljalla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_implement(char specifier, va_list *args)
{
	if (specifier == '\0')
		return (-1);
	else if (specifier == 'c')
		return (ft_print_char(va_arg(*args, int)));
	else if (specifier == 's')
		return (ft_print_str(va_arg(*args, char *)));
	else if (specifier == 'x' || specifier == 'X')
		return (ft_print_hex(va_arg(*args, unsigned int), specifier));
	else if (specifier == 'p')
		return (ft_print_ptr(va_arg(*args, void *)));
	else if (specifier == 'd' || specifier == 'i')
		return (ft_print_nbr(va_arg(*args, int)));
	else if (specifier == 'u')
		return (ft_print_uns(va_arg(*args, unsigned int)));
	else if (specifier == '%')
		return (ft_print_char('%'));
	else
	{
		if (write(1, "%", 1) == -1)
			return (-1);
		if (write(1, &specifier, 1) == -1)
			return (-1);
		return (2);
	}
}

int	ft_printf(const char *format, ...)
{
	int		res;
	int		count;
	va_list	ap;

	if (!format)
		return (-1);
	va_start(ap, format);
	count = 0;
	while (*format)
	{
		if (*format == '%')
			res = ft_implement(*(++format), &ap);
		else
			res = ft_print_char(*format);
		if (res == -1)
		{
			va_end(ap);
			return (-1);
		}
		count += res;
		format++;
	}
	va_end(ap);
	return (count);
}
