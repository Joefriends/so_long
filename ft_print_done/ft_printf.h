/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jlopes-c <jlopes-c@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/24 13:45:57 by jlopes-c          #+#    #+#             */
/*   Updated: 2024/08/16 15:10:28 by jlopes-c         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdio.h>
# include <unistd.h>
# include <stdarg.h>

int	ft_printf(const char *input, ...);

int	ft_printf_char(char c);

int	ft_printf_hexa(int n, const char format);

int	ft_printf_int(int i);

int	ft_printf_pointer(unsigned long ptr);

int	ft_printf_string(char *s);

int	ft_printf_unsigned(unsigned int n);

int	ft_printfpercent(void);

#endif