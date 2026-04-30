/* ************************************************************************** */
/*                                                                            */
/*                                                        ::::::::            */
/*   ft_printf_strlen.c                                 :+:    :+:            */
/*                                                     +:+                    */
/*   By: eschloss <eschloss@student.42.fr>            +#+                     */
/*                                                   +#+                      */
/*   Created: 2026/04/26 16:31:51 by eschloss      #+#    #+#                 */
/*   Updated: 2026/04/26 16:32:07 by eschloss      ########   odam.nl         */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	printf_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}
