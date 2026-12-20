/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_put_unsigned.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: raharas <raharas@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 04:45:31 by raharas           #+#    #+#             */
/*   Updated: 2026/11/24 20:18:32 by raharas          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_count_unsigned(unsigned int n)
{
	int	count;

	count = 0;
	if (n == 0)
		count++;
	while (n != 0)
	{
		n = n / 10;
		count++;
	}
	return (count);
}

static void	ft_fill_unsigned(unsigned int n, char *s, int len)
{
	if (n == 0)
		s[0] = '0';
	while (n != 0)
	{
		len--;
		s[len] = n % 10 + '0';
		n = n / 10;
	}
}

int	ft_put_unsigned(unsigned int nb)
{
	char	*s;
	int		len;
	int		i;

	len = ft_count_unsigned(nb);
	s = malloc(len + 1);
	if (!s)
		return (-1);
	ft_fill_unsigned(nb, s, len);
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
