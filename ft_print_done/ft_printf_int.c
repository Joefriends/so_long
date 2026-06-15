/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_int.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlopes-c <jlopes-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/29 13:33:33 by jlopes-c          #+#    #+#             */
/*   Updated: 2024/08/16 15:10:15 by jlopes-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	length_int(int n)
{
	int	len;

	len = 0;
	if (n <= 0)
	{
		len = 1;
	}
	while (n != 0)
	{
		n = n / 10;
		len = len + 1;
	}
	return (len);
}

static void	ft_newputnbr_fd(int n)
{
	if (n == -2147483648)
	{
		ft_printf_char('-');
		ft_printf_char('2');
		ft_newputnbr_fd(147483648);
		return ;
	}
	if (n < 0)
	{
		ft_printf_char('-'),
		n = -n;
	}
	if (n > 9)
	{
		ft_newputnbr_fd(n / 10);
		ft_newputnbr_fd(n % 10);
	}
	else
	{
		ft_printf_char(n + 48);
	}
}

int	ft_printf_int(int i)
{
	int	len;

	len = length_int(i);
	ft_newputnbr_fd(i);
	return (len);
}
