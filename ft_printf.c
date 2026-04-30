/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_printf.c                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: eschloss <eschloss@student.42.fr>            +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/04/15 10:51:50 by eschloss      #+#    #+#                 */
/*   Updated: 2026/04/27 17:27:30 by eschloss      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		count;
	int		i;

	va_start(args, format);
	count = 0;
	i = 0;
	while (format[i])
	{
		if (format[i] == '%')
		{
			if (format[i + 1] == '\0')
				return (-1);
			count += printf_format_spec(format, ++i, args);
		}
		else
			count += printf_putchr(format[i]);
		i++;
	}
	va_end(args);
	return (count);
}
