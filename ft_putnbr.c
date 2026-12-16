/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hamkaddo <hamkaddo@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 13:21:01 by hamkaddo          #+#    #+#             */
/*   Updated: 2026/12/02 14:23:06 by hamkaddo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(int n)
{
	long	number;
	int		count;
	int		result;

	count = 0;
	number = n;
	if (number < 0)
	{
		count = ft_putc('-');
		if (count == -1)
			return (-1);
		number = -number;
	}
	if (number >= 10)
	{
		result = ft_putnbr(number / 10);
		if (result == -1)
			return (-1);
		count += result;
	}
	result = ft_putc((number % 10) + '0');
	if (result == -1)
		return (-1);
	return (count + result);
}
