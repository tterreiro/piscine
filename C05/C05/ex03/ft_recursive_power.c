/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hde-andr <hde-andr@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/14 18:01:31 by hde-andr          #+#    #+#             */
/*   Updated: 2025/09/14 18:04:56 by hde-andr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_recursive_power(int nb, int power)
{
	if (power < 0)
		return (0);
	if (power == 0)
		return (1);
	else
		return (nb * ft_recursive_power(nb, --power));
}

/*#include <stdlib.h>
#include <stdio.h>

int     main(int    argc, char **argv)
{
    int nb;
    int power;
    if (argc == 3)
    {
        nb = atoi(argv[1]);
        power = atoi(argv[2]);
        printf("%d\n", ft_recursive_power(nb, power));
    }
}*/
