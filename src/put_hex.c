/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   put_hex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: irabelo <irabelo@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 23:10:08 by irabelo           #+#    #+#             */
/*   Updated: 2026/12/23 18:23:28 by irabelo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	put_hex(uintptr_t nbr, const char *hex)
{
	int	count;
	int	written;

	count = 0;
	if (nbr >= 16)
	{
		count = put_hex(nbr / 16, hex);
		if (count == WRITE_ERROR)
			return (WRITE_ERROR);
	}
	written = put_character(hex[nbr % 16]);
	if (written == WRITE_ERROR)
		return (WRITE_ERROR);
	return (count + written);
}
