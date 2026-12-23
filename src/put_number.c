/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   put_number.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: irabelo <irabelo@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 23:09:41 by irabelo           #+#    #+#             */
/*   Updated: 2026/12/23 18:23:32 by irabelo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	put_number(int nbr)
{
	long	long_nbr;
	int		count;
	int		written;

	long_nbr = (long)nbr;
	if (long_nbr < 0)
	{
		long_nbr = -long_nbr;
		if (put_character('-') == WRITE_ERROR)
			return (WRITE_ERROR);
	}
	count = 0;
	if (long_nbr > 9)
	{
		count = put_number(long_nbr / 10);
		if (count == WRITE_ERROR)
			return (WRITE_ERROR);
	}
	written = put_character((long_nbr % 10) + '0');
	if (written == WRITE_ERROR)
		return (WRITE_ERROR);
	return (count + written + (nbr < 0));
}
