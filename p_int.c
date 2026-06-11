/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   p_int.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eguedes- <eguedes-@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/07 14:41:06 by eguedes-          #+#    #+#             */
/*   Updated: 2026/06/11 11:45:25 by eguedes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

size_t	p_int(va_list *args)
{
	char	*base;
	long	nbr;

	nbr = va_arg(*args, int);
	base = "0123456789";
	return (ft_putnbr_base(nbr, base));
}
