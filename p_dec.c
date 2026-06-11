/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   p_dec.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eguedes- <eguedes-@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/04 17:44:42 by eguedes-          #+#    #+#             */
/*   Updated: 2026/06/11 11:46:23 by eguedes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

size_t	p_dec(va_list *args)
{
	long	nbr;
	char	*base;

	base = "0123456789";
	nbr = va_arg(*args, int);
	return (ft_putnbr_base(nbr, base));
}
