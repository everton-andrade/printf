/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   p_uhex.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eguedes- <eguedes-@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/04 18:13:20 by eguedes-          #+#    #+#             */
/*   Updated: 2026/06/11 15:12:05 by eguedes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

size_t	p_uhex(va_list *args)
{
	long	nbr;
	char	*base;
	size_t	count;

	if (!args)
		return (0);
	base = "0123456789ABCDEF";
	nbr = va_arg(*args, unsigned int);
	return (ft_uputnbr_base(nbr, base));
}
