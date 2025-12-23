/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hde-andr <hde-andr@42porto.com>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/03 19:03:51 by hde-andr          #+#    #+#             */
/*   Updated: 2025/09/04 09:59:44 by hde-andr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>

char	*ft_strcapitalize(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] > 64 && str[i] < 91)
		{
			str[i] = str[i] + 32;
		}
		if (str[i] > 96 && str[i] < 123)
		{
			if (!(str[i - 1] > 96 && str[i - 1] < 123))
			{
				if (!(str[i - 1] > 64 && str[i - 1] < 91))
				{
					if (!(str[i - 1] > 47 && str[i - 1] < 58))
					{
						str[i] = str[i] - 32;
					}
				}
			}
		}
		i++;
	}
	return (str);
}

/*int	main()
{
	char	str[] = "ola, tudo bem? 42palaVRAs quarenta-e-duas; cinquenta+e+um";
	printf("before = %s\n", str);
	ft_strcapitalize(str);
	printf("after = %s\n", str);
}*/
