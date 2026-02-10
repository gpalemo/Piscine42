/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmauley <marvin@42lausanne.ch>             +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/26 20:22:42 by cmauley           #+#    #+#             */
/*   Updated: 2025/08/27 15:32:35 by cmauley          ###   ####lausanne.ch   */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strcpy(char *dest, char *src)
{
	int	i;

	i = 0;
	while (src[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}
/*#include <unistd.h>

int	main(void)
{
	char	src[] = "Hello";
	char	dest[2];

	ft_strcpy(dest, src);

	int i;
	
	i = 0;

	while	(dest[i] != '\0')
	{
		write(1, &dest[i], 1);
		i++;
	}

	return(0);
}*/
