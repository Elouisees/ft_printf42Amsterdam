/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_printf_put.c                                    :+:    :+:            */
/*                                                     +:+                    */
/*   By: eschloss <eschloss@student.42.fr>            +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/04/26 13:05:45 by eschloss      #+#    #+#                 */
/*   Updated: 2026/04/27 10:18:59 by eschloss      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	printf_putptr(void *ptr)
{
	int	count;

	count = 0;
	if (!ptr)
		count += printf_putstr("(nil)");
	else
	{
		count += printf_putstr("0x");
		count += printf_putnbrbase_u((uintptr_t)ptr, "0123456789abcdef");
	}
	return (count);
}

int	printf_putnbrbase_u(unsigned long long nbr, char *base)
{
	int					count;
	unsigned long long	base_len;
	unsigned long long	nr;

	count = 0;
	base_len = printf_strlen(base);
	if (nbr >= base_len)
		count += printf_putnbrbase_u((nbr / base_len), base);
	nr = base[nbr % base_len];
	count += printf_putchr(nr);
	return (count);
}

int	printf_putnbr(long nbr)
{
	int	count;

	count = 0;
	if (nbr < 0)
	{
		write(1, "-", 1);
		count++;
		nbr = -nbr;
	}
	if (nbr >= 10)
		count += printf_putnbr(nbr / 10);
	count += printf_putchr((nbr % 10) + '0');
	return (count);
}

int	printf_putchr(char character)
{
	return (write(STDOUT_FILENO, &character, 1));
}

int	printf_putstr(char *str)
{
	int	count;

	count = 0;
	if (!str)
		count += printf_putstr("(null)");
	else
	{
		while (*(str))
			count += printf_putchr(*(str++));
	}
	return (count);
}
