/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   put_unsigned.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: irabelo <irabelo@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 23:10:04 by irabelo           #+#    #+#             */
/*   Updated: 2026/12/23 18:23:41 by irabelo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	put_unsigned(unsigned int nbr)
{
	int	count;
	int	written;

	count = 0;
	if (nbr > 9)
	{
		count = put_unsigned(nbr / 10);
		if (count == WRITE_ERROR)
			return (WRITE_ERROR);
	}
	written = put_character((nbr % 10) + '0');
	if (written == WRITE_ERROR)
		return (WRITE_ERROR);
	return (count + written);
}
