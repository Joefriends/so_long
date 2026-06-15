/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_pointer.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlopes-c <jlopes-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/30 12:40:28 by jlopes-c          #+#    #+#             */
/*   Updated: 2024/08/16 15:10:19 by jlopes-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_getlenght_hexa(unsigned long n)
{
	int	len;

	len = 0;
	while (n != 0)
	{
		n = n / 16;
		len++;
	}
	return (len);
}

void	ft_putnbrptr_hexa(unsigned long n)
{
	if (n >= 16)
	{
		ft_putnbrptr_hexa(n / 16);
		ft_putnbrptr_hexa(n % 16);
	}
	else
	{
		if (n <= 9)
			ft_printf_char(n + '0');
		else
		{
			ft_printf_char(n - 10 + 'a');
		}
	}
}

int	ft_printf_pointer(unsigned long ptr)
{
	int	len;

	if (!ptr)
	{
		return (write(1, "(nil)", 5), 5);
	}
	len = 2;
	write(1, "0x", 2);
	ft_putnbrptr_hexa(ptr);
	len = len + ft_getlenght_hexa(ptr);
	return (len);
}
