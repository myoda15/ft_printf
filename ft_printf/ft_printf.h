/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mande-so <mande-so@student.42lisboa.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/06 23:21:34 by mande-so          #+#    #+#             */
/*   Updated: 2025/11/17 15:18:56 by mande-so         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>
# include <stdlib.h>
# include "Libft/libft.h"

int	ft_printf(const char *format, ...);
int	ft_putchar(char c);
int	ft_putstr(char *s);
int	ft_putptr_printf(void *ptr);
int	ft_putnbr_printf(int n);
int	ft_putunsigned_printf(unsigned int n);
int	ft_puthex_printf(unsigned int n, char format);
int	ft_puthex_long(unsigned long num);

#endif
