/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   putadress.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hamkaddo <hamkaddo@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 11:23:59 by hamkaddo          #+#    #+#             */
/*   Updated: 2026/12/02 14:23:21 by hamkaddo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_print_adress(void *p)
{
	int	count;

	if (!p)
		return (ft_putstr("(nil)"));
	count = ft_putstr("0x");
	if (count < 0)
		return (-1);
	count += ft_putnbr_base((unsigned long long)p,
			"0123456789abcdef");
	if (count < 0)
		return (-1);
	return (count);
}
