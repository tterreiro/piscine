/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hde-andr <hde-andr@stundet.42porto.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/17 14:09:35 by hde-andr          #+#    #+#             */
/*   Updated: 2025/09/17 14:09:36 by hde-andr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>

int	*ft_range(int min, int max)
{
	int	i;
	int	len;
	int	*str;

	i = 0;
	len = max - min;
	str = (int *)malloc(sizeof(int) * (len + 1));
	if (min >= max)
		return (0);
	while (min < max)
	{
		str[i] = min;
		i++;
		min++;
	}
	return (str);
}
/*
int	main()
{
	int i = 0;
	int min = -10;
	int max = 10;
	int size = max - min;
	int *range = ft_range(min, max);
	while (i < size)
	{
		printf("%d\n", range[i]);
		i++;
	}
	free(range);
}*/
