/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cjunger- <cjunger-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/18 22:44:49 by cjunger-          #+#    #+#             */
/*   Updated: 2025/07/28 15:55:34 by cjunger-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// Outputs the integer ’n’ to the specified file descriptor.

#include "libft.h"

static void	ft_print_str(long n, int fd)
{
	long	result;
	char	c;

	result = n % 10;
	if (n > 9)
	{
		ft_print_str((n / 10), fd);
	}
	c = result + '0';
	ft_putchar_fd(c, fd);
}

void	ft_putnbr_fd(int n, int fd)
{
	if (n < 0)
	{
		ft_putchar_fd('-', fd);
		ft_print_str(((long)n * -1), fd);
	}
	else
	{
		ft_print_str((long)n, fd);
	}
}
