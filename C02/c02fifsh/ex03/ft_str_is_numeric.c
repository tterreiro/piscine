/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_numeric.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hde-andr <student.42@42porto.com>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/03 15:59:19 by hde-andr          #+#    #+#             */
/*   Updated: 2025/09/03 16:16:35 by hde-andr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_str_is_numeric(char *str)
{
	int	i;
	int	r;

	i = 0;
	r = 1;
	while (str[i] != '\0')
	{
		if (str[i] < 48 || str[i] > 57)
		{
			r = 0;
		}
		i++;
	}
	return (r);
}

/*int	main()
{
	printf("%d\n", ft_str_is_numeric("31"));
	printf("%d\n", ft_str_is_numeric("3131abcd"));
}*/
