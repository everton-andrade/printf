/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eguedes- <eguedes-@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/04 10:21:21 by eguedes-          #+#    #+#             */
/*   Updated: 2026/06/11 13:19:12 by eguedes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdarg.h>
#include <unistd.h>

static int	ft_percent(char c, va_list *args, size_t *count)
{
	char						*flags;
	char						*ptr;
	int							i;
	static const t_conv_func	funcs[9] = {p_char, p_str, p_ptr, p_dec, \
		p_int, p_uint, p_hex, p_uhex, p_perc};

	flags = "cspdiuxX%";
	ptr = flags;
	i = 0;
	while (*ptr)
	{
		if (c == *ptr)
		{
			i = ptr - flags;
			*count += funcs[i](args);
			return (1);
		}
		ptr++;
	}
	return (0);
}

void	while_print(const char *format, va_list *args, size_t *count)
{
	size_t	i;

	i = 0;
	while (format[i])
	{
		if (format[i + 1] != '\0' && format[i] == '%')
		{
			i++;
			ft_percent(format[i], args, count);
			i++;
		}
		else
		{
			ft_putchar(format[i]);
			i++;
			(*count)++;
		}
	}
	return ;
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	size_t	count;
	size_t	i;

	if (!format)
		return (-1);
	count = 0;
	i = 0;
	va_start(args, format);
	while_print(format, &args, &count);
	va_end(args);
	return (count);
}
