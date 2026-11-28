/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rtouirta <rtouirta@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 14:33:29 by rtouirta          #+#    #+#             */
/*   Updated: 2026/11/26 18:10:58 by rtouirta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex(unsigned long n, const char specifier)
{
	int		i;
	int		j;
	char	*base;
	char	buffer[16];

	j = 0;
	base = "0123456789abcdef";
	if (specifier == 'X')
		base = "0123456789ABCDEF";
	while (n >= 16)
	{
		buffer[j++] = base[n % 16];
		n /= 16;
	}
	buffer[j] = base[n % 16];
	i = j;
	while (i >= 0)
	{
		if (ft_putchar(buffer[i]) == -1)
			return (-1);
		i--;
	}
	return (j + 1);
}
