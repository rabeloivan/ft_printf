/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   put_character.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: irabelo <irabelo@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 23:01:05 by irabelo           #+#    #+#             */
/*   Updated: 2026/12/23 18:23:24 by irabelo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	put_character(char c)
{
	if (write(STDOUT_FILENO, &c, 1) == WRITE_ERROR)
		return (WRITE_ERROR);
	return (1);
}
