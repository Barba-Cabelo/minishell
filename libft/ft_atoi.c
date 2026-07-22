/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cjunger- <cjunger-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/18 18:48:04 by cjunger-          #+#    #+#             */
/*   Updated: 2025/07/28 07:58:03 by cjunger-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// converts the initial portion of the string pointed to by nptr to int

int	ft_atoi(const char *nptr)
{
	int	i;
	int	pos_neg;
	int	result;

	i = 0;
	pos_neg = 1;
	result = 0;
	while ((nptr[i] == 32 || (nptr[i] >= 9 && nptr[i] <= 13)))
		i++;
	if ((nptr[i] == '-') || (nptr[i] == '+'))
	{
		if ((nptr[i] == '-'))
			pos_neg = -1;
		i++;
	}
	while ((nptr[i] != '\0') && (nptr[i] >= '0' && nptr[i] <= '9'))
	{
		result = result * 10 + nptr[i] - '0';
		i++;
	}
	result = pos_neg * result;
	return (result);
}
