/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eguedes- <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/07 14:17:42 by eguedes-          #+#    #+#             */
/*   Updated: 2026/06/11 15:24:08 by eguedes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>
# include <stdlib.h>

typedef size_t	(*t_conv_func)(va_list *);
size_t	p_char(va_list *args);
size_t	p_dec(va_list *args);
size_t	p_ptr(va_list *args);
size_t	p_hex(va_list *args);
size_t	p_uhex(va_list *args);
size_t	p_str(va_list *args);
size_t	p_uint(va_list *args);
size_t	p_perc(va_list *args);
size_t	p_int(va_list *args);
int		ft_printf(const char *format, ...);
size_t	ft_putnbr_base(long nbr, char *base);
size_t	ft_uputnbr_base(unsigned long nbr, char *base);
void	ft_putchar(int c);
void	ft_putstr(char *c);
size_t	ft_strlen(char *c);
size_t	ft_nbrlen(long nbr, char *base);
int		ft_printf(const char *format, ...);

#endif
