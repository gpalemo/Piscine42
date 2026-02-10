/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_numeric.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmauley <marvin@42lausanne.ch>             +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/27 15:14:25 by cmauley           #+#    #+#             */
/*   Updated: 2025/08/27 19:03:04 by cmauley          ###   ####lausanne.ch   */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

int	ft_str_is_numeric(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if ((str[i] < '0') || (str[i] > '9'))
			return (0);
		i++;
	}
	if (i == 0)
		return (1);
	return (1);
}

/*int	main(void)
{
	char str[10] = "";
	char num = '0';

	if (ft_str_is_numeric(str) == 1)
	{
		num = '1';
		write (1, &num, 1);
	}
	if (ft_str_is_numeric(str) == 0)
		write (1, &num, 1);
	return (0);
}*/
