/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hde-andr <hde-andr@stundet.42porto.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/08 13:37:12 by hde-andr          #+#    #+#             */
/*   Updated: 2025/10/08 13:37:13 by hde-andr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_swap(int *a, int *b)
{
	int	temp;

	temp = *a;
	*a = *b;
	*b = temp;
}

/*#include<stdio.h>
int	main()
{
	int a = 2;
	int b = 4;
	
	ft_swap(&a, &b);
	printf("%d", a);
	printf("%d", b);
}*/
