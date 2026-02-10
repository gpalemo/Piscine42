/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strupcase.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmauley <marvin@42lausanne.ch>             +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/28 01:47:40 by cmauley           #+#    #+#             */
/*   Updated: 2025/08/28 02:48:57 by cmauley          ###   ####lausanne.ch   */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strupcase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if ((str[i] >= 97) && (str[i] <= 122))
			str[i] -= 32;
		i++;
	}
	return (str);
}
/*#include <unistd.h>

int	main(void)
{
	char str[] = "ABC";

	ft_strupcase(str); 
		write(1, &str, sizeof (str));

	return (0);
}*/
