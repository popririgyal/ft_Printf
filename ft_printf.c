/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raharas <raharas@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 02:46:46 by raharas           #+#    #+#             */
/*   Updated: 2026/11/27 16:04:48 by raharas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_format_fill(const char *format, va_list *args)
{
	int	count1;
	int	count;
	int	i;

	count1 = 0;
	count = 0;
	i = 0;
	while (format[i] != '\0')
	{
		if (format[i] == '%' && format[i + 1] != '\0')
		{
			i++;
			count1 = ft_format(format[i], args);
		}
		else
			count1 = ft_putchar(format[i]);
		if (count1 < 0 || count > INT_MAX - count1)
			return (-1);
		count = count + count1;
		i++;
	}
	return (count);
}

int	ft_printf(const char *format, ...)
{
	int		count;
	va_list	args;

	count = 0;
	if (!format)
		return (-1);
	va_start(args, format);
	count = ft_format_fill(format, &args);
	va_end(args);
	return (count);
}
