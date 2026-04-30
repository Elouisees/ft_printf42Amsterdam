/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_printf.h                                        :+:    :+:            */
/*                                                     +:+                    */
/*   By: eschloss <eschloss@student.42.fr>            +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/04/21 07:23:07 by eschloss      #+#    #+#                 */
/*   Updated: 2026/04/28 10:27:27 by eschloss      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# include <limits.h>
# include <stdarg.h>
# include <stdint.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

int		ft_printf(const char *format, ...);
int		printf_strlen(char *str);
int		printf_putchr(char character);
int		printf_putstr(char *str);
int		printf_putnbr(long nbr);
int		printf_putptr(void *ptr);
int		printf_putnbrbase_u(unsigned long long nbr, char *base);
size_t	printf_format_spec(const char *format, size_t position_after_fs,
			va_list args);
#endif