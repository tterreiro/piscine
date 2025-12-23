/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_uppercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hde-andr <student.42@42porto.com>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/03 16:18:37 by hde-andr          #+#    #+#             */
/*   Updated: 2025/09/03 17:57:41 by hde-andr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_str_is_uppercase(char *str)
{
	int	i;
	int	r;

	i = 0;
	r = 1;
	while (str[i] != '\0')
	{
		if (str[i] < 65 || str[i] > 90)
		{
			r = 0;
		}
		i++;
	}
	return (r);
}

/*int	main()
{
	printf("%d\n", ft_str_is_uppercase("SKIBIDITOILET"));
	printf("%d\n", ft_str_is_uppercase("SKIBIDITOILETabc"));
	printf("%d\n", ft_str_is_uppercase("SKIBIDITOILET123"));
}*/
