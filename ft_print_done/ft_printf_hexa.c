/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_hexa.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlopes-c <jlopes-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/16 15:10:06 by jlopes-c          #+#    #+#             */
/*   Updated: 2024/08/16 15:10:09 by jlopes-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	length_hexa(unsigned int n)
{
	int	len;

	len = 0;
	if (n == 0)
		len = 1;
	while (n != 0)
	{
		n = n / 16;
		len = len + 1;
	}
	return (len);
}

static void	ft_putnbr_hexa(unsigned int n, const char format)
{
	if (n >= 16)
	{
		ft_putnbr_hexa(n / 16, format);
		ft_putnbr_hexa(n % 16, format);
	}
	else
	{
		if (n <= 9)
			ft_printf_char(n + '0');
		else
		{
			if (format == 'x')
				ft_printf_char(n - 10 + 'a');
			if (format == 'X')
				ft_printf_char(n - 10 + 'A');
		}
	}
}

int	ft_printf_hexa(int n, const char format)
{
	if (n == 0)
	{
		write(1, "0", 1);
	}
	else
	{
		ft_putnbr_hexa(n, format);
	}
	return (length_hexa(n));
}
