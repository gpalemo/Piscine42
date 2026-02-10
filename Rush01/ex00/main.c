/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: apiwonde <marvin@42lausanne.ch>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/30 15:49:22 by apiwonde          #+#    #+#             */
/*   Updated: 2025/08/30 18:24:14 by cmauley          ###   ####lausanne.ch   */
/*                                                                            */
/* ************************************************************************** */

void	set_board(int board[5][5]);
void	print_board(int board[5][5]);

int	main(void)
{
	int	board[5][5];
	
	//start board : set = 0
	set_board(board);

	//test board
	board[0][0] = 1;
	board[1][1] = 2;
	board[2][2] = 3;
	board[3][3] = 4;
	board[4][4] = 5;

	//print board
	print_board(board);

	return (0);
}
