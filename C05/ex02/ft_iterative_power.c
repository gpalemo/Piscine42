/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sicallot <marvin@42lausanne.ch>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/22 05:42:58 by sicallot          #+#    #+#             */
/*   Updated: 2025/08/22 05:42:59 by sicallot         ###   ####lausanne.ch   */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_power(int nb, int power)
{
	int	i;
	int	yoyo;

	yoyo = 1;
	i = 0;
	if (power < 0)
		return (0);
	if (power == 0)
		return (1);
	while (i != power)
	{
		yoyo = yoyo * nb;
		i++;
	}
	return (yoyo);
}
