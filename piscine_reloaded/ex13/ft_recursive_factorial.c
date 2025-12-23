/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hde-andr <hde-andr@stundet.42porto.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/08 14:44:57 by hde-andr          #+#    #+#             */
/*   Updated: 2025/10/08 14:44:58 by hde-andr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_recursive_factorial(int nb)
{
	if (nb < 0 || nb > 12)
		return (0);
	if (nb == 0)
		return(1);
	if (nb > 0)
		return(nb * ft_recursive_factorial(nb - 1));
	else
		return (0);
}
/*#include <stdio.h>
#include <stdlib.h>
int	main(int argc, char **argv)
{
	int	i;
	if (argc == 2)
	{
		i = atoi(argv[1]);
		printf("%d\n", ft_recursive_factorial(i));
	}
}*/
