/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ptnbr_base.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hamkaddo <hamkaddo@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 11:39:47 by hamkaddo          #+#    #+#             */
/*   Updated: 2026/11/21 11:39:58 by hamkaddo         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	put_digits(unsigned long long nbr, const char *base,
		unsigned int nbd)
{
	int		count;
	char	digit;

	count = 0;
	if (nbr >= nbd)
	{
		count = put_digits(nbr / nbd, base, nbd);
		if (count < 0)
			return (-1);
	}
	digit = base[nbr % nbd];
	if (ft_putc(digit) < 0)
		return (-1);
	return (count + 1);
}

int	ft_putnbr_base(unsigned long long nbr, const char *base)
{
	unsigned int	nbd;

	nbd = 0;
	while (base[nbd])
		nbd++;
	if (nbd < 2)
		return (-1);
	return (put_digits(nbr, base, nbd));
}
