/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_lowercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmauley <marvin@42lausanne.ch>             +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/27 19:04:21 by cmauley           #+#    #+#             */
/*   Updated: 2025/08/27 22:56:08 by cmauley          ###   ####lausanne.ch   */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>

int	ft_str_is_lowercase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if ((str[i] < 'a') || (str[i] > 'z'))
			return (0);
		i++;
	}
	if (i == 0)
		return (1);
	return (1);
}
/*int	main(void)
{
	char str[10] = "Afbjrb";
	char num = '0';

	if (ft_str_is_lowercase(str) == 1)
	{
		num = '1';
		write (1, &num, 1);
	}
	if (ft_str_is_lowercase(str) == 0)
		write (1, &num, 1);
	return (0);
}*/
