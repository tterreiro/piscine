/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hde-andr <hde-andr@stundet.42porto.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/08 14:13:01 by hde-andr          #+#    #+#             */
/*   Updated: 2025/10/08 14:13:02 by hde-andr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_factorial(int nb)
{
	int	result;

	result = 1;
	if (nb < 0 || nb > 12)
		return (0);
	if (nb == 0)
		result = 1;
	while (nb > 0)
	{
		result *= nb;
		nb--;
	}
	return (result);
}

/*#include <stdio.h>
#include <stdlib.h>
int	main(int argc, char **argv)
{
	int	i;
	if (argc == 2)
	{
		i = atoi(argv[1]);
		printf("%d\n", ft_iterative_factorial(i));
	}
}*/
