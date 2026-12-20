/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_put_hex.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raharas <raharas@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 04:33:13 by raharas           #+#    #+#             */
/*   Updated: 2026/11/25 21:03:27 by raharas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_count_hex(unsigned int n)
{
	int	count;

	count = 0;
	if (n == 0)
		count++;
	while (n != 0)
	{
		n = n / 16;
		count++;
	}
	return (count);
}

static void	ft_fill_hex(unsigned int n, char *s, int len, char format)
{
	char	*base;

	if (format == 'x')
		base = "0123456789abcdef";
	if (format == 'X')
		base = "0123456789ABCDEF";
	if (n == 0)
		s[0] = '0';
	while (n != 0)
	{
		len--;
		s[len] = base[n % 16];
		n = n / 16;
	}
}

int	ft_put_hex(unsigned int nb, char format)
{
	char	*s;
	int		len;
	int		i;

	len = ft_count_hex(nb);
	s = malloc(len + 1);
	if (!s)
		return (-1);
	ft_fill_hex(nb, s, len, format);
	s[len] = '\0';
	i = 0;
	while (i < len)
	{
		if (write(1, &s[i], 1) == -1)
		{
			free(s);
			return (-1);
		}
		i++;
	}
	free(s);
	return (len);
}
