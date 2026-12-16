/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hamkaddo <hamkaddo@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 13:11:35 by hamkaddo          #+#    #+#             */
/*   Updated: 2026/12/02 13:11:37 by hamkaddo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int	ft_printf(const char *format, ...);
int	ft_putc(char c);
int	ft_putstr(const char *str);
int	ft_putnbr_base(unsigned long long nbr, const char *base);
int	ft_putnbr(int n);
int	ft_print_adress(void *p);

#endif