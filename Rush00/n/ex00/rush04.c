/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush04.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dnuno-ce <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/30 16:48:27 by dnuno-ce          #+#    #+#             */
/*   Updated: 2025/08/30 16:49:33 by dnuno-ce         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char c);

void	ft_logica(int col, char beg, char mid, char end)
{
	ft_putchar(beg);
	while (col > 2)
	{
		ft_putchar(mid);
		col --;
	}
	if (col > 1)
	{
		ft_putchar(end);
	}
	ft_putchar('\n');
}

void	rush04(int x, int y)
{
	if (x == 1 && y == 1)
	{
		ft_putchar('A');
	}
	else
	{
		if (x > 0 && y > 0)
		{
			ft_logica(x, 'A', 'B', 'C');
			while (y > 2)
			{
				ft_logica(x, 'B', ' ', 'B');
				y--;
			}
			ft_logica(x, 'C', 'B', 'A');
		}
	}
}
