/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cmauley <marvin@42lausanne.ch>             +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/28 18:18:05 by cmauley           #+#    #+#             */
/*   Updated: 2025/09/01 18:12:40 by cmauley          ###   ####lausanne.ch   */
/*                                                                            */
/* ************************************************************************** */
int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	i;

	i = 0;
	while ((i < n) && (s1[i]) && (s2[i]) && s1[i] == s2[i])
		i++;
	if (n == i)
		return (0);
	return (s1[i] - s2[i]);
}
/*#include <stdio.h>
int	main(void)
{
	char s1[] = "hello";
	char s2[] = "hello";
	unsigned int n = 3;

	int result = ft_strncmp(s1, s2, n);

	printf("Result = %d\n", result);
	return (0);
}*/
