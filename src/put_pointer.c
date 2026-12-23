/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   put_pointer.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: irabelo <irabelo@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 23:10:12 by irabelo           #+#    #+#             */
/*   Updated: 2026/12/23 18:23:35 by irabelo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	put_pointer(const void *ptr)
{
	int	count;
	int	written;

	if (!ptr)
		return (put_string("(nil)"));
	count = put_string("0x");
	if (count == WRITE_ERROR)
		return (WRITE_ERROR);
	written = put_hex((uintptr_t)ptr, HEX_LOWER);
	if (written == WRITE_ERROR)
		return (WRITE_ERROR);
	return (count + written);
}
