/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raharas <raharas@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 04:14:18 by raharas           #+#    #+#             */
/*   Updated: 2026/11/24 20:21:53 by raharas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_count_nbr(long n)
{
	int	count;

	count = 0;
	if (n <= 0)
		count++;
	while (n != 0)
	{
		n = n / 10;
		count++;
	}
	return (count);
}

static void	ft_fill_nbr(long n, char *s, int len)
{
	if (n < 0)
	{
		s[0] = '-';
		n = -n;
	}
	if (n == 0)
		s[0] = '0';
	while (n != 0)
	{
		len--;
		s[len] = n % 10 + '0';
		n = n / 10;
	}
}

int	ft_putnbr(int n)
{
	char	*s;
	int		len;
	long	nb;
	int		i;

	nb = (long)n;
	len = ft_count_nbr(nb);
	s = malloc(len + 1);
	if (!s)
		return (-1);
	ft_fill_nbr(nb, s, len);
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
