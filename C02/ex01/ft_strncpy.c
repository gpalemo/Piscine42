/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmauley <marvin@42lausanne.ch>             +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/27 01:18:52 by cmauley           #+#    #+#             */
/*   Updated: 2025/08/27 15:47:33 by cmauley          ###   ####lausanne.ch   */
/*                                                                            */
/* ************************************************************************** */
char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while (i < n && src[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
	while (i < n)
	{
		dest[i] = '\0';
		i++;
	}
	return (dest);
}
/*#include <unistd.h>
int	main(void)
{
	char	src[8] = "Bonjour";
	char	dest[25] = "Au Revoir";
	char	n = 4;

	ft_strncpy(dest, src, n);
	
	int i;

	i = 0;
	
	while	(dest[i] != '\0')
	{
		write(1, &dest[i], 1);
		i++;
	}

	return(0);
}*/	
