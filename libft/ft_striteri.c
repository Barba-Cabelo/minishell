/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cjunger- <cjunger-@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/18 22:42:07 by cjunger-          #+#    #+#             */
/*   Updated: 2025/07/29 12:14:14 by cjunger-         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// Applies function ’f’ to each char of s, passing its index as the first 
// argument. Each character is passed by address to ’f’ so it can be modified.

void	ft_striteri(char *s, void (*f)(unsigned int, char *))
{
	unsigned int	i;

	i = 0;
	while (s[i] != 0)
	{
		(*f)(i, (s + i));
		i++;
	}
}
