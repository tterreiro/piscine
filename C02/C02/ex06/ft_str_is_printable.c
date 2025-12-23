/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_printable.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hde-andr <hde-andr@42porto.com>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/03 18:07:17 by hde-andr          #+#    #+#             */
/*   Updated: 2025/09/03 18:10:47 by hde-andr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

int	ft_str_is_printable(char *str)
{
	int	i;
	int	r;

	i = 0;
	r = 1;
	while (str[i] != '\0')
	{
		if (str[i] < 32 || str[i] > 127)
		{
			r = 0;
		}
		i++;
	}
	return (r);
}

/*int	main()
{
	printf("%d\n", ft_str_is_printable("SKIBIDITOILETabcd123."));
	printf("%d\n", ft_str_is_printable("SKIBIDITOILET123 €"));
}*/
