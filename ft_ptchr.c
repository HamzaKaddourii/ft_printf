#include "ft_printf.h"

int	ft_putc(char c)
{
	return (write(1, &c, 1));
}