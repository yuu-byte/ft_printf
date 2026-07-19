/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuito <yuito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/20 01:47:39 by itoyu             #+#    #+#             */
/*   Updated: 2026/05/26 17:14:10 by yuito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	check_type(char c, va_list ap)
{
	if (c == 'c')
		return (ft_putchar(va_arg(ap, int)));
	else if (c == 's')
		return (ft_putstr(va_arg(ap, char *)));
	else if (c == 'p')
		return (ft_putptr(va_arg(ap, void *)));
	else if (c == 'd' || c == 'i')
		return (ft_putnbr(va_arg(ap, int)));
	else if (c == 'u')
		return (ft_putunsigned(va_arg(ap, unsigned int)));
	else if (c == 'x')
		return (ft_puthex(va_arg(ap, unsigned int), 'x'));
	else if (c == 'X')
		return (ft_puthex(va_arg(ap, unsigned int), 'X'));
	else if (c == '%')
		return (ft_putchar('%'));
	return (0);
}

int	ft_printf(const char *fmt, ...)
{
	size_t	i;
	va_list	ap;
	int		len;

	i = 0;
	len = 0;
	if (!fmt)
		return (-1);
	va_start(ap, fmt);
	while (fmt[i])
	{
		if (fmt[i] == '%')
		{
			i++;
			if (!fmt[i])
				break ;
			len += check_type(fmt[i], ap);
		}
		else
			len += ft_putchar(fmt[i]);
		i++;
	}
	va_end(ap);
	return (len);
}

// int	main(void)
// {
// 	printf("%d", ft_printf("Hello %d %s\n", 42, "Tokyo"));
// 	return (0);
// }
