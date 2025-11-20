/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: copassam <67050115@kmitl.ac.th>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 21:03:38 by copassam          #+#    #+#             */
/*   Updated: 2025/11/13 01:21:06 by copassam         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex(unsigned int nbr, char fmt)
{
	char	*base;
	int		len;

	len = 0;
	if (fmt == 'x')
		base = "0123456789abcdef";
	else 
		base = "0123456789ABCDEF";
	ft_printhex(nbr, base, &len);
	return (len);
}

void	ft_printhex(unsigned long long nbr, char *base, int *len)
{
	if (nbr >= 16)
		ft_printhex(nbr / 16, base, len);
	write(1, &base[nbr % 16], 1);
	(*len)++;
}

int	ft_putptr(void *ptr)
{
	unsigned long long	addr;
	int					len;

	len = 0;
	addr = (unsigned long long)ptr;
	if (ptr == NULL)
	{
		ft_putstr("(nil)");
		return (5);
	}
	write(1, "0x", 2);
	ft_printhex(addr, "0123456789abcdef", &len);
	return (len + 2);
}
