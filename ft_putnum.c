/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnum.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: copassam <67050115@kmitl.ac.th>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/13 00:55:15 by copassam          #+#    #+#             */
/*   Updated: 2025/11/13 00:55:27 by copassam         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(int n)
{
	long num = n;
    int len = 0;
    if (num < 0)
    {
        write(1, "-", 1);
        len++;
        num = -num;
    }
    if (num >= 10)
        len += ft_putnbr(num / 10);
    char c = (num % 10) + '0';
    write(1, &c, 1);
    len++;
    return len;
}

int ft_putunbr(unsigned int n)
{
    int len = 0;
    if (n >= 10)
        len += ft_putunbr(n / 10);
    char c = (n % 10) + '0';
    write(1, &c, 1);
    len++;
    return len;
}