/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmauley <marvin@42lausanne.ch>             +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 21:19:32 by cmauley           #+#    #+#             */
/*   Updated: 2025/09/02 17:38:07 by cmauley          ###   ####lausanne.ch   */
/*                                                                            */
/* ************************************************************************** */
char	*ft_strstr(char *str, char *to_find)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	if (to_find[0] == '\0')
		return (str);
	while (str[i])
	{
		while ((str[i + j] == to_find[j]) && (str[i + j] != '\0'))
			j++;
		if (to_find[j] == '\0')
		{
			return (&str[i]);
		}
		i++;
		j = 0;
	}
	return (0);
}
/*#include <stdio.h>
int     main(void)
{
        char    str[] = "HelloWorld";
        char    to_find[] = "orl";
        
        printf("%s", ft_strstr(str, to_find));
        return (0);
}*/
