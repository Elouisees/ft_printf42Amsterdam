/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_printf_format_check.c                           :+:    :+:            */
/*                                                     +:+                    */
/*   By: eschloss <eschloss@student.42.fr>            +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/04/26 13:11:16 by eschloss      #+#    #+#                 */
/*   Updated: 2026/04/26 16:41:11 by eschloss      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

size_t	printf_format_spec(const char *format, size_t position_after_fs,
		va_list args)
{
	int	count;

	count = 0;
	if (format[position_after_fs] == 'c')
		count += printf_putchr(va_arg(args, int));
	else if (format[position_after_fs] == 's')
		count += printf_putstr(va_arg(args, char *));
	else if (format[position_after_fs] == 'd'
		|| format[position_after_fs] == 'i')
		count += printf_putnbr(va_arg(args, int));
	else if (format[position_after_fs] == 'u')
		count += printf_putnbrbase_u(va_arg(args, unsigned int), "0123456789");
	else if (format[position_after_fs] == 'x')
		count += printf_putnbrbase_u(va_arg(args, unsigned int),
				"0123456789abcdef");
	else if (format[position_after_fs] == 'X')
		count += printf_putnbrbase_u(va_arg(args, unsigned int),
				"0123456789ABCDEF");
	else if (format[position_after_fs] == 'p')
		count += printf_putptr(va_arg(args, void *));
	else if (format[position_after_fs] == '%')
		count += printf_putchr('%');
	return (count);
}
