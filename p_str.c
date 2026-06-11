/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   p_str.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eguedes- <eguedes-@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/04 18:30:35 by eguedes-          #+#    #+#             */
/*   Updated: 2026/06/08 16:46:08 by eguedes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

size_t	p_str(va_list *args)
{
	char	*c;
	size_t	count;

	c = va_arg(*args, char *);
	if (!c)
	{
		ft_putstr("(null)");
		return (6);
	}
	count = ft_strlen(c);
	ft_putstr(c);
	return (count);
}
