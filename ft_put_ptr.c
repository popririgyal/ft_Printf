/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_put_ptr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raharas <raharas@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 20:43:53 by raharas           #+#    #+#             */
/*   Updated: 2026/11/25 20:53:50 by raharas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_count_ptr(unsigned long n)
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

static void	ft_fill_ptr(unsigned long n, char *s, int len)
{
	char	*base;

	base = "0123456789abcdef";
	if (n == 0)
		s[0] = '0';
	while (n != 0)
	{
		len--;
		s[len] = base[n % 16];
		n = n / 16;
	}
}

static int	ft_write_ptr(char *s, int len)
{
	int	i;

	i = 0;
	while (i < len)
	{
		if (write(1, &s[i], 1) == -1)
			return (-1);
		i++;
	}
	return (0);
}

int	ft_put_ptr(void *ptr)
{
	char			*s;
	int				len;
	int				i;
	int				count;
	unsigned long	nb;

	if (ptr == NULL)
		return (ft_putstr("(nil)"));
	nb = (unsigned long)ptr;
	len = ft_count_ptr(nb);
	s = malloc(len + 1);
	if (!s)
		return (-1);
	ft_fill_ptr(nb, s, len);
	s[len] = '\0';
	count = ft_putstr("0x");
	i = 0;
	if (ft_write_ptr(s, len) == -1)
	{
		free(s);
		return (-1);
	}
	free(s);
	return (len + count);
}
