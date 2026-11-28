/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rtouirta <rtouirta@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 18:41:09 by rtouirta          #+#    #+#             */
/*   Updated: 2026/11/26 18:21:51 by rtouirta         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putptr(void *n)
{
	int	count;
	int	res;

	count = 0;
	if (n == NULL)
		return (ft_putstr("(nil)"));
	if (ft_putstr("0x") == -1)
		return (-1);
	count += 2;
	res = ft_puthex((unsigned long)n, 'x');
	if (res == -1)
		return (-1);
	count += res;
	return (count);
}
