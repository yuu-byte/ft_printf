/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuito <yuito@student.42tokyo.jp>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/24 12:42:03 by yuito             #+#    #+#             */
/*   Updated: 2026/05/24 12:49:44 by yuito            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putstr(char *s)
{
	int	len;

	if (!s)
		s = "(null)";
	len = 0;
	while (s[len])
	{
		ft_putchar(s[len]);
		len++;
	}
	return (len);
}

// int	main(void)
// {
// 	char	*str1;
// 	char	*str2;

// 	str1 = "hello";
// 	str2 = NULL;
// 	printf("===== normal string =====\n");
// 	printf("printf    : %s\n", str1);
// 	ft_printf("ft_printf : %s\n", str1);
// 	printf("\n===== empty string =====\n");
// 	printf("printf    : %s\n", "");
// 	ft_printf("ft_printf : %s\n", "");
// 	printf("\n===== NULL string =====\n");
// 	printf("printf    : %s\n", str2);
// 	ft_printf("ft_printf : %s\n", str2);
// 	return (0);
// }
