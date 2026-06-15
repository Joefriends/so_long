/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_unsigned.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlopes-c <jlopes-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/05/16 14:42:42 by jlopes-c          #+#    #+#             */
/*   Updated: 2024/08/16 15:10:23 by jlopes-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	length_int(unsigned int n)
{
	int	len;

	len = 0;
	if (n == 0)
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

int	ft_printf_unsigned(unsigned int n)
{
	int	len;

	len = length_int(n);
	if (n > 9)
	{
		ft_printf_unsigned(n / 10);
		ft_printf_unsigned(n % 10);
	}
	else
	{
		ft_printf_char(n + '0');
	}
	return (len);
}

/*
int main()
{
	unsigned int L;

	L = 3455;

	ft_printf_unsigned(L);
	return(0);
}
*/