/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuito <yuito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/19 19:12:23 by itoyu             #+#    #+#             */
/*   Updated: 2026/05/24 17:35:34 by yuito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex_ulong(unsigned long n)
{
	char	*base;
	int		len;

	base = "0123456789abcdef";
	len = 0;
	if (n >= 16)
	{
		len += ft_puthex_ulong(n / 16);
	}
	len += ft_putchar(base[n % 16]);
	return (len);
}

int	ft_putptr(void *p)
{
	int	len;

	len = 0;
	if (!p)
		return (ft_putstr("(nil)"));
	len += ft_putstr("0x");
	len += ft_puthex_ulong((unsigned long)p);
	return (len);
}
// int	main(void)
// {
// 	int a;
// 	int b;
// 	void *ptr1;
// 	void *ptr2;

// 	a = 42;
// 	b = 100;

// 	ptr1 = &a;
// 	ptr2 = &b;

// 	printf("===== normal pointer =====\n");
// 	printf("printf    : %p\n", ptr1);
// 	ft_printf("ft_printf : %p\n", ptr1);

// 	printf("\n===== another pointer =====\n");
// 	printf("printf    : %p\n", ptr2);
// 	ft_printf("ft_printf : %p\n", ptr2);

// 	printf("\n===== NULL pointer =====\n");
// 	printf("printf    : %p\n", NULL);
// 	ft_printf("ft_printf : %p\n", NULL);

// 	return (0);
// }
