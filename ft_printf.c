/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: irabelo <irabelo@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 23:00:06 by irabelo           #+#    #+#             */
/*   Updated: 2026/11/23 19:46:06 by irabelo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_is_valid_type(char type)
{
	size_t	offset;

	offset = 0;
	while (TYPESET[offset])
	{
		if (TYPESET[offset] == type)
			return (1);
		offset++;
	}
	return (0);
}

static int	ft_print_type(char type, va_list *args)
{
	if (type == 'c')
		return (ft_putchar(va_arg(*args, int)));
	if (type == 's')
		return (ft_putstr(va_arg(*args, char *)));
	if (type == 'p')
		return (ft_putptr(va_arg(*args, void *)));
	if (type == 'd' || type == 'i')
		return (ft_putnbr(va_arg(*args, int)));
	if (type == 'u')
		return (ft_putunbr(va_arg(*args, unsigned int)));
	if (type == 'x')
		return (ft_puthex(va_arg(*args, unsigned int), HEX_LOWER));
	if (type == 'X')
		return (ft_puthex(va_arg(*args, unsigned int), HEX_UPPER));
	return (ft_putchar('%'));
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
	while (*format && written != -1)
	{
		if (*format == '%' && ft_is_valid_type(*(format + 1)))
		{
			format++;
			written = ft_print_type(*format, &args);
		}
		else
			written = ft_putchar(*format);
		count += written;
		format++;
	}
	va_end(args);
	if (written == -1)
		return (-1);
	return (count);
}
