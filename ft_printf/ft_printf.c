/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sabahmad <sabahmad@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/29 11:16:18 by sabahmad          #+#    #+#             */
/*   Updated: 2026/12/28 10:55:02 by sabahmad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	formatter(char format, va_list *list)
{
	if (format == 'c')
		return (ft_char(va_arg(*list, int)));
  else if (format == 's')
		return (ft_string(va_arg(*list, char *)));
  else if (format == 'd' || format == 'i')
		return (ft_numbers(va_arg(*list, int)));
  else if (format == 'u')
		return (ft_unsigned_d(va_arg(*list, unsigned int)));
  else if (format == 'p')
		return (ft_pointer(va_arg(*list, void *)));
  else if (format == 'x')
		return (ft_hexa(va_arg(*list, unsigned int)));
  else if (format == 'X')
		return (ft_upperhexa(va_arg(*list, unsigned int)));
  else if (format == '%')
		return (ft_percent());
	return (-1);
}

int	ft_printf(const char *str, ...)
{
	va_list	list;
	int		len;
	int		checker;

	va_start(list, str);
	if (!str)
		return (va_end(list), -1);
	len = 0;
	while (*str)
	{
		if (*str == '%')
		{
			checker = formatter(*(++str), &list);
			if (checker == -1)
				return (va_end(list), -1);
			len += checker;
		}
		else if (write(1, &(*str), 1) == -1)
			return (va_end(list), -1);
		else
			len++;
		str++;
	}
	va_end(list);
	return (len);
}
