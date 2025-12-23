/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_find_next_prime.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hde-andr <hde-andr@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/14 18:01:31 by hde-andr          #+#    #+#             */
/*   Updated: 2025/09/14 18:04:56 by hde-andr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_is_prime(int nb)
{
	int	i;

	i = 2;
	if (nb <= 1)
		return (0);
	while (i <= (nb / i))
	{
		if (nb % i == 0)
			return (0);
		i++;
	}
	return (1);
}

int	ft_find_next_prime(int nb)
{
	int	i;

	i = nb;
	while (ft_is_prime(i) == 0)
		i++;
	return (i);
}

/*#include <stdlib.h>
#include <stdio.h>

int     main(int    argc, char **argv)
{
    int nb;
    if (argc == 2)
    {
        nb = atoi(argv[1]);
        printf("%d\n", ft_find_next_prime(nb));
    }
}*/
