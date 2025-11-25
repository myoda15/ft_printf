/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_put.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mande-so <mande-so@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 18:08:17 by mande-so          #+#    #+#             */
/*   Updated: 2025/11/25 16:01:01 by mande-so         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putchar(char c)
{
	write(1, &c, 1);
	return (1);
}

int	ft_putstr(char *s)
{
	int	i;

	if (!s)
		return (ft_putstr("(null)"));
	i = 0;
	while (s[i])
	{
		write(1, &s[i], 1);
		i++;
	}
	return (i);
}

int	ft_putptr(void *ptr)
{
	unsigned long	p2;
	int				count;

	count = 0;
	if (ptr == NULL)
		return (ft_putstr("(nil)"));
	p2 = (unsigned long)ptr;
	count += ft_putstr("0x");
	count += ft_puthex_long(p2);
	return (count);
}

int	ft_putnbr(int n)
{
	long	n2;
	int		count;

	count = 0;
	n2 = n;
	if (n2 < 0)
	{
		count += ft_putchar('-');
		n2 = -n2;
	}
	if (n2 >= 10)
		count += ft_putnbr(n2 / 10);
	count += ft_putchar((n2 % 10) + '0');
	return (count);
}

int	ft_putunsigned(unsigned int n)
{
	int	count;

	count = 0;
	if (n >= 10)
		count += ft_putunsigned(n / 10);
	count += ft_putchar((n % 10) + '0');
	return (count);
}
