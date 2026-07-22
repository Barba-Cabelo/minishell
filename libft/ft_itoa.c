/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cjunger- <cjunger-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/18 18:48:26 by cjunger-          #+#    #+#             */
/*   Updated: 2025/08/09 17:49:18 by cjunger-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// gets an int, allocates memory and returns a string.

#include "libft.h"

static int	ft_n_size(int n)
{
	int	i;

	i = 0;
	if (n < 0)
		i++;
	if (n == 0)
		i++;
	while (n != 0)
	{
		n = n / 10;
		i++;
	}
	return (i);
}

char	*ft_itoa(int n)
{
	int			i;
	long int	n_long;
	char		*result;

	i = ft_n_size(n);
	result = malloc(sizeof(char) * (i + 1));
	if (result == NULL)
		return (NULL);
	result[i] = '\0';
	if (n == 0 || n == -0)
		result[0] = '0';
	n_long = n;
	if (n < 0)
		n_long = n_long * (-1);
	i = i - 1;
	while (i >= 0)
	{
		result[i] = ((n_long % 10) + '0');
		n_long = n_long / 10;
		i--;
	}
	if (n < 0)
		result[0] = '-';
	return (result);
}
