/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putunsigned.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuito <yuito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/24 12:42:19 by yuito             #+#    #+#             */
/*   Updated: 2026/05/24 15:45:01 by yuito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putunsigned(unsigned int n)
{
	long	num;
	int		len;

	num = n;
	len = 0;
	if (num >= 10)
	{
		len += ft_putunsigned(num / 10);
	}
	len += ft_putchar(num % 10 + '0');
	return (len);
}
// int	main(void)
// {
// 	printf("%u\n", -123);
// 	ft_printf("%u\n", -123);
// 	return (0);
// }
