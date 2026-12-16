/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hamkaddo <hamkaddo@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 13:11:00 by hamkaddo          #+#    #+#             */
/*   Updated: 2026/12/02 15:06:00 by hamkaddo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	print_format(char specifier, va_list *ap)
{
	if (specifier == 'c')
		return (ft_putc(va_arg(*ap, int)));
	if (specifier == 's')
		return (ft_putstr(va_arg(*ap, char *)));
	if (specifier == 'd' || specifier == 'i')
		return (ft_putnbr(va_arg(*ap, int)));
	if (specifier == 'x')
		return (ft_putnbr_base(va_arg(*ap, unsigned int),
				"0123456789abcdef"));
	if (specifier == 'X')
		return (ft_putnbr_base(va_arg(*ap, unsigned int),
				"0123456789ABCDEF"));
	if (specifier == 'u')
		return (ft_putnbr_base(va_arg(*ap, unsigned int),
				"0123456789"));
	if (specifier == 'p')
		return (ft_print_adress(va_arg(*ap, void *)));
	if (specifier == '%')
		return (ft_putc('%'));
	if (ft_putc('%') < 0 || ft_putc(specifier) < 0)
		return (-1);
	return (2);
}

static int	handle_format(const char *format, va_list *ap)
{
	if (*format == '%')
		return (print_format(format[1], ap));
	return (ft_putc(*format));
}

int	ft_printf(const char *format, ...)
{
	va_list	ap;
	int		count;
	int		written;

	if (!format)
		return (-1);
	count = 0;
	va_start(ap, format);
	while (*format && count >= 0)
	{
		if (*format == '%' && format[1] == '\0')
			break ;
		written = handle_format(format, &ap);
		if (written < 0)
			count = -1;
		else
			count += written;
		if (*format == '%')
			format += 2;
		else
			format++;
	}
	va_end(ap);
	return (count);
}
