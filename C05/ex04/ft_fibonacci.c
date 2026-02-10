/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fibonacci.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sicallot <marvin@42lausanne.ch>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/22 06:28:05 by sicallot          #+#    #+#             */
/*   Updated: 2025/08/22 06:28:07 by sicallot         ###   ####lausanne.ch   */
/*                                                                            */
/* ************************************************************************** */

int	ft_fibonacci(int index)
{
	if (index < 0)
	{
		return (-1);
	}
	else if (index == 0)
	{
		return (0);
	}
	else if (index < 3)
	{
		return (1);
	}
	return ((ft_fibonacci(index - 1)) + (ft_fibonacci(index - 2)));
}
