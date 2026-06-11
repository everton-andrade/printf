/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   p_uint.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eguedes- <eguedes-@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/04 18:32:37 by eguedes-          #+#    #+#             */
/*   Updated: 2026/06/11 15:17:40 by eguedes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

size_t	p_uint(va_list *args)
{
	unsigned long	nbr;
	size_t			count;
	char			*base;

	base = "0123456789";
	nbr = va_arg(*args, unsigned long);
	return (ft_uputnbr_base(nbr, base));
}
