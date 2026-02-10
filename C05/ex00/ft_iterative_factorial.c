/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sicallot <marvin@42lausanne.ch>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/22 05:26:14 by sicallot          #+#    #+#             */
/*   Updated: 2025/08/22 05:26:16 by sicallot         ###   ####lausanne.ch   */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_factorial(int nb)
{
	int	c;

	c = 1;
	if (nb < 0)
	{
		return (0);
	}
	while (nb > 0)
	{
		c = c * nb;
		nb--;
	}
	return (c);
}
