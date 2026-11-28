/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rtouirta <rtouirta@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 14:34:46 by rtouirta          #+#    #+#             */
/*   Updated: 2026/11/26 18:09:56 by rtouirta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	digits_count(int n)
{
	int	i;

	i = 0;
	if (n < 0)
	{
		n = -n;
		i = 1;
	}
	while (n > 0)
	{
		n = n / 10;
		i++;
	}
	return (i);
}

int	ft_putnbr(int n)
{
	int	i;

	if (n == 0)
	{
		if (ft_putchar('0') == -1)
			return (-1);
		return (1);
	}
	if (n == -2147483648)
	{
		return (ft_putstr("-2147483648"));
	}
	i = digits_count(n);
	if (n < 0)
	{
		if (ft_putchar('-') == -1)
			return (-1);
		n = -n;
	}
	if (n >= 10)
		if (ft_putnbr(n / 10) == -1)
			return (-1);
	if (ft_putchar(n % 10 + '0') == -1)
		return (-1);
	return (i);
}
