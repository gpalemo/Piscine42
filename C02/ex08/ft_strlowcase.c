/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlowcase.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmauley <marvin@42lausanne.ch>             +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/28 11:43:56 by cmauley           #+#    #+#             */
/*   Updated: 2025/08/28 12:16:29 by cmauley          ###   ####lausanne.ch   */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strlowcase(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if ((str[i] >= 65) && (str[i] <= 90))
			str[i] += 32;
		i++;
	}
	return (str);
}
#include <unistd.h>
int	main(void)
{
	char	str[] = "BONJOUR\n";
	
	ft_strlowcase(str);
		write (1, &str, sizeof (str));
	
	return (0);
}
