/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_formats.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: copassam <67050115@kmitl.ac.th>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 16:06:19 by copassam          #+#    #+#             */
/*   Updated: 2025/11/17 23:12:26 by copassam         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_formats(char format, va_list ap)
{
	int	len;

	len = 0;
	if (format == 'c')
		len += ft_putchar(va_arg(ap, int));
	else if (format == 's')
		len += ft_putstr(va_arg(ap, char *));
	else if (format == 'p')
		len += ft_putptr(va_arg(ap, void *));
	else if (format == 'd' || format == 'i')
		len += ft_putnbr(va_arg(ap, int));
	else if (format == 'u')
		len += ft_putunbr(va_arg(ap, unsigned int));
	else if (format == 'x' || format == 'X')
		len += ft_puthex(va_arg(ap, unsigned int), format);
	else if (format == '%')
		len += ft_putchar('%');
	return (len);
}
