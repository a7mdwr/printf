/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aradwan <aradwan@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/17 10:29:31 by aradwan           #+#    #+#             */
/*   Updated: 2024/12/27 13:56:15 by aradwan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int	ft_putstr(char *s);
int	ft_putnbr(int n);
int	ft_putper(void);
int	ft_putchar(char c);
int	ft_uputnbr(unsigned int n);
int	flag_p(void *ptr);
int	ft_printf(const char *s, ...);
int	dtoh(unsigned long long int num, int flag);

#endif