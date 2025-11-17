/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf_ft2.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mande-so <mande-so@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/09 18:08:17 by mande-so          #+#    #+#             */
/*   Updated: 2025/11/17 15:21:35 by mande-so         ###   ########.fr       */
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

int	ft_putptr_printf(void *ptr)
{
	unsigned long	adr;
	int				count;

	count = 0;
	if (ptr == NULL)
		return (ft_putstr("nil"));
	adr = (unsigned long)ptr;
	count += ft_putstr("0x");
	count += ft_puthex_long(adr);
	return (count);
}

int	ft_putnbr_printf(int n)
{
	int		count;
	char	*num;

	num = ft_itoa(n);
	count = ft_putstr(num);
	free(num);
	return (count);
}

int	ft_putunsigned_printf(unsigned int n)
{
	int	count;

	count = 0;
	if (n >= 10)
		count += ft_putunsigned_printf(n / 10);
	count += ft_putchar((n % 10) + '0');
	return (count);
}
