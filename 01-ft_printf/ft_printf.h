/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ysng <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/13 13:05:49 by ysng              #+#    #+#             */
/*   Updated: 2023/11/02 12:47:52 by ysng             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H
# include <limits.h>
# include <stdarg.h>
# include <stddef.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

int	ft_printf(const char *format, ...);
int	ft_putchar(int c);
int	ft_putstr(char *str);
int	ft_putnbr_fd(int n, int fd);
int	print_convert(char specifier, va_list argument_pointer);
int	ft_puthex_fd(unsigned int pointer, char specifier);
int	ft_putpointer(unsigned long number);
int	ft_pointertohex(unsigned long pointer);
int	ft_putu(unsigned int number);
int	ft_countdigits(int n);
int	ft_countu(unsigned int number);
#endif
