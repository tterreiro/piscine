/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hde-andr <hde-andr@stundet.42porto.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/10 12:42:59 by hde-andr          #+#    #+#             */
/*   Updated: 2025/09/10 12:43:02 by hde-andr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_iterative_factorial(int nb)
{
	int	result;

	result = nb;
	if (nb < 0 || nb > 12)
	{
		return (0);
	}
	if (nb == 0)
	{
		result = 1;
	}
	while (nb > 1)
	{
		result *= --nb;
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
