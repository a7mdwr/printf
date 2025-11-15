/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aradwan <aradwan@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/17 10:31:26 by aradwan           #+#    #+#             */
/*   Updated: 2024/12/26 17:08:01 by aradwan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	dtoh(unsigned long long int num, int flag)
{
	unsigned long long	n;
	char				*str;
	char				*str2;

	n = 0;
	str = "0123456789abcdef";
	str2 = "0123456789ABCDEF";
	if (num >= 16)
		n += dtoh(num / 16, flag);
	if (flag == 'x')
		n += write(1, &str[num % 16], 1);
	else if (flag == 'X')
		n += write(1, &str2[num % 16], 1);
	return ((int)n);
}

int	flag_p(void *ptr)
{
	int	n;

	n = 0;
	if (ptr == NULL)
	{
		return (write(1, "0x0", 3));
	}
	n += write(1, "0x", 2);
	n += dtoh((unsigned long)ptr, 'x');
	return (n);
}

int	ft_uputnbr(unsigned int n)
{
	char			b;
	char			a;
	unsigned int	num;

	num = 0;
	if (n <= 9)
	{
		a = n + '0';
		num += write(1, &a, 1);
	}
	else
	{
		num += ft_uputnbr(n / 10);
		b = (n % 10) + '0';
		num += write(1, &b, 1);
	}
	return (num);
}

int	ft_putchar(char c)
{
	return (write(1, &c, 1));
}

int	ft_putper(void)
{
	return (write(1, "%", 1));
}
