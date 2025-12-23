/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_fibonacci.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hde-andr <hde-andr@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/14 18:01:31 by hde-andr          #+#    #+#             */
/*   Updated: 2025/09/14 18:04:56 by hde-andr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_fibonacci(int index)
{
	if (index < 0)
		return (-1);
	if (index == 0)
		return (0);
	if (index == 1)
		return (1);
	else
		return (ft_fibonacci(index - 2) + ft_fibonacci(index - 1));
}

/*#include <stdlib.h>
#include <stdio.h>

int     main(int    argc, char **argv)
{
    int index;
    if (argc == 2)
    {
        index = atoi(argv[1]);
        printf("%d\n", ft_fibonacci(index));
    }
}*/
