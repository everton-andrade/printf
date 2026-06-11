/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   p_hex.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eguedes- <eguedes-@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/04 18:13:20 by eguedes-          #+#    #+#             */
/*   Updated: 2026/06/11 12:04:04 by eguedes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

size_t	p_hex(va_list *args)
{
	long	nbr;
	char	*base;

	base = "0123456789abcdef";
	nbr = va_arg(*args, long);
	return (ft_uputnbr_base(nbr, base));
}
