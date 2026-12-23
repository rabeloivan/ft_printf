/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: irabelo <irabelo@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 23:00:06 by irabelo           #+#    #+#             */
/*   Updated: 2026/12/23 18:23:11 by irabelo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static bool	is_valid_type(char type)
{
	size_t	pos;

	pos = 0;
	while (VALID_TYPES[pos])
	{
		if (VALID_TYPES[pos] == type)
			return (true);
		pos++;
	}
	return (false);
}

static int	print_type(char type, va_list *args)
{
	if (type == 'c')
		return (put_character(va_arg(*args, int)));
	if (type == 's')
		return (put_string(va_arg(*args, char *)));
	if (type == 'p')
		return (put_pointer(va_arg(*args, void *)));
	if (type == 'd' || type == 'i')
		return (put_number(va_arg(*args, int)));
	if (type == 'u')
		return (put_unsigned(va_arg(*args, unsigned int)));
	if (type == 'x')
		return (put_hex(va_arg(*args, unsigned int), HEX_LOWER));
	if (type == 'X')
		return (put_hex(va_arg(*args, unsigned int), HEX_UPPER));
	return (put_character('%'));
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		count;
	int		written;

	if (!format)
		return (-1);
	va_start(args, format);
	count = 0;
	written = 0;
	while (*format && written != WRITE_ERROR)
	{
		if (*format == '%' && is_valid_type(*(format + 1)))
		{
			format++;
			written = print_type(*format, &args);
		}
		else
			written = put_character(*format);
		count += written;
		format++;
	}
	va_end(args);
	if (written == WRITE_ERROR)
		return (WRITE_ERROR);
	return (count);
}
