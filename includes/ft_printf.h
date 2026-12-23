/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: irabelo <irabelo@student.42lisboa.com>     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 22:57:17 by irabelo           #+#    #+#             */
/*   Updated: 2026/12/23 18:17:35 by irabelo          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>
# include <stdbool.h>
# include <stddef.h>
# include <stdint.h>

# define VALID_TYPES "cspdiuxX%"
# define HEX_LOWER "0123456789abcdef"
# define HEX_UPPER "0123456789ABCDEF"
# define WRITE_ERROR -1

int	ft_printf(const char *format, ...);
int	put_character(char c);
int	put_string(const char *str);
int	put_number(int nbr);
int	put_unsigned(unsigned int nbr);
int	put_hex(uintptr_t nbr, const char *hex);
int	put_pointer(const void *ptr);

#endif
