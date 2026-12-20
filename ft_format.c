/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_format.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raharas <raharas@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 04:10:28 by raharas           #+#    #+#             */
/*   Updated: 2026/11/27 16:53:44 by raharas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_format(char c, va_list *args)
{
	if (c == 'x' || c == 'X')
		return (ft_put_hex(va_arg(*args, unsigned int), c));
	else if (c == 'i' || c == 'd')
		return (ft_putnbr(va_arg(*args, int)));
	else if (c == 'p')
		return (ft_put_ptr(va_arg(*args, void *)));
	else if (c == 'u')
		return (ft_put_unsigned(va_arg(*args, unsigned int)));
	else if (c == 's')
		return (ft_putstr(va_arg(*args, char *)));
	else if (c == 'c')
		return (ft_putchar(va_arg(*args, int)));
	else if (c == '%')
		return (ft_putchar('%'));
	else
	{
		ft_putchar('%');
		return (ft_putchar(c) + 1);
	}
}
