/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_nbrlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eguedes- <eguedes-@student.42sp.org.br>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/07 12:29:51 by eguedes-          #+#    #+#             */
/*   Updated: 2026/06/09 15:59:04 by eguedes-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

size_t	ft_nbrlen(long nbr, char *base)
{
	size_t	i;
	long	n;
	long	len;

	if (nbr == 0)
		return (1);
	if (nbr < 0)
		n = -nbr;
	else
		n = nbr;
	len = ft_strlen(base);
	i = 0;
	while (n > 0)
	{
		n = n / len;
		i++;
	}
	return (i);
}
