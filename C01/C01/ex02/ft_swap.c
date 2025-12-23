/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hde-andr <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/01 19:35:09 by hde-andr          #+#    #+#             */
/*   Updated: 2025/09/01 19:44:59 by hde-andr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_swap(int *a, int *b)
{
	int	c;

	c = *b;
	*b = *a;
	*a = c;
}

/*int	main()
{
	int a;
	int b;
	int *ptr1;
	int *ptr2;
	
	a = 33;
	b = 66;
	ptr1 = &a;
	ptr2 = &b;
	printf("before   a = %d   b = %d\n", a, b);
	ft_swap(ptr1, ptr2);
	printf("\nafter    a = %d   b = %d\n", a, b);
}*/
