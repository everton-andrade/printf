/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   p_ptr.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eguedes- <eguedes-@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/04 18:25:12 by eguedes-          #+#    #+#             */
/*   Updated: 2026/06/11 12:04:23 by eguedes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

size_t	p_ptr(va_list *args)
{
	void	*ptr;
	size_t	count;

	ptr = va_arg(*args, void *);
	if (!ptr)
	{
		ft_putstr("(nil)");
		return (5);
	}
	ft_putstr("0x");
	return (ft_uputnbr_base((size_t)ptr, "0123456789abcdef") + 2);
}
