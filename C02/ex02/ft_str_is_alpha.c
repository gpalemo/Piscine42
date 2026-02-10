/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_alpha.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmauley <marvin@42lausanne.ch>             +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/27 04:05:26 by cmauley           #+#    #+#             */
/*   Updated: 2025/08/27 16:42:41 by cmauley          ###   ####lausanne.ch   */
/*                                                                            */
/* ************************************************************************** */

int	ft_str_is_alpha(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (((str[i] < 'A' || str[i] > 'Z')
				&& (str[i] < 'a' || str[i] > 'z')))
			return (0);
		i++;
	}
	if (i == 0)
		return (1);
	return (1);
}
/*#include <unistd.h>
int	main(void)
{
	char str[10] = "";
	char num = '0';

	if (ft_str_is_alpha(str) == 1)
	{
		num = '1';
		write (1, &num, 1);
	}
	if (ft_str_is_alpha(str) == 0)
		write (1, &num, 1);
	return (0);
}*/
