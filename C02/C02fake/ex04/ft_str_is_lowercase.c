/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_lowercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hde-andr <student.42@42porto.com>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/03 16:18:37 by hde-andr          #+#    #+#             */
/*   Updated: 2025/09/03 16:48:55 by hde-andr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_str_is_lowercase(char *str)
{
	int	i;
	int	r;

	i = 0;
	r = 1;
	while (str[i] != '\0')
	{
		if (str[i] < 97 || str[i] > 122)
		{
			r = 0;
		}
		i++;
	}
	return (r);
}

/*int	main()
{
	printf("%d\n", ft_str_is_lowercase("ljawdhui"));
	printf("%d\n", ft_str_is_lowercase("ljawdhuiABCD"));
	printf("%d\n", ft_str_is_lowercase("ljawdhui31"));
}*/
