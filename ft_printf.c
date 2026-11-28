/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rtouirta <rtouirta@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 13:43:14 by rtouirta          #+#    #+#             */
/*   Updated: 2026/11/28 15:42:20 by rtouirta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	helper(char specifier, va_list *args)
{
	if (specifier == '\0')
		return (-1);
	else if (specifier == 'c')
		return (ft_putchar(va_arg(*args, int)));
	else if (specifier == 's')
		return (ft_putstr(va_arg(*args, char *)));
	else if (specifier == 'x' || specifier == 'X')
		return (ft_puthex(va_arg(*args, unsigned int), specifier));
	else if (specifier == 'p')
		return (ft_putptr(va_arg(*args, void *)));
	else if (specifier == 'd' || specifier == 'i')
		return (ft_putnbr(va_arg(*args, int)));
	else if (specifier == 'u')
		return (ft_putunbr(va_arg(*args, unsigned int)));
	else if (specifier == '%')
		return (ft_putchar('%'));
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
			res = helper(*(++format), &ap);
		else
			res = ft_putchar(*format);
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
