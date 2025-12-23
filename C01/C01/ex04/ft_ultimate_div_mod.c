/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hde-andr <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/02 10:47:04 by hde-andr          #+#    #+#             */
/*   Updated: 2025/09/02 10:56:46 by hde-andr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	div;
	int	mod;

	div = *a / *b;
	mod = *a % *b;
	*a = div;
	*b = mod;
}

/*int	main()
{
	int a;
	int b;
	int *x;
	int *y;

	a = 5;
	b = 5;
	x = &a;
	y = &b;
	printf("before   a = %d   b = %d\n", *x,*y);
	ft_ultimate_div_mod(x, y);
	printf("\nafter    a = %d   b = %d\n", *x,*y);
}*/
