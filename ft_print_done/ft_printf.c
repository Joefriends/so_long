/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlopes-c <jlopes-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/24 13:45:22 by jlopes-c          #+#    #+#             */
/*   Updated: 2024/08/16 15:10:25 by jlopes-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	check_format(va_list args, const char format)
{
	int	i;

	i = 0;
	if (format == 'c')
		i = i + ft_printf_char(va_arg(args, int));
	else if (format == 's')
		i = i + ft_printf_string(va_arg(args, char *));
	else if (format == 'p')
		i = i + ft_printf_pointer(va_arg(args, unsigned long));
	else if (format == 'd')
		i = i + ft_printf_int(va_arg(args, int));
	else if (format == 'i')
		i = i + ft_printf_int(va_arg(args, int));
	else if (format == 'u')
		i = i + ft_printf_unsigned(va_arg(args, unsigned int));
	else if (format == 'x')
		i = i + ft_printf_hexa(va_arg(args, int), 'x');
	else if (format == 'X')
		i = i + ft_printf_hexa(va_arg(args, int), 'X');
	else if (format == '%')
		i = i + ft_printfpercent();
	return (i);
}

int	ft_printf(const char *input, ...)
{
	va_list	args;
	int		i;
	int		lenght;

	i = 0;
	lenght = 0;
	va_start(args, input);
	while (input[i])
	{
		if (input[i] == '%')
		{
			lenght = lenght + check_format(args, input[i + 1]);
			i++;
		}
		else
		{
			lenght = lenght + ft_printf_char(input[i]);
		}
		i++;
	}
	va_end(args);
	return (lenght);
}
