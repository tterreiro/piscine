/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hde-andr <hde-andr@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/07 17:24:51 by hde-andr          #+#    #+#             */
/*   Updated: 2025/09/08 15:42:52 by hde-andr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
//#include <string.h>

char	*ft_strstr(char *str, char *to_find)
{
	int	i;
	int	p;

	i = 0;
	while (str[i] != '\0')
	{
		p = 0;
		while (str[i + p] == to_find[p] && to_find[p] != '\0')
		{
			p++;
		}
		if (to_find[p] == '\0')
		{
			return (str + i);
		}
		i++;
	}
	return (0);
}

/*int	main()
{
	char	str[] = "i think it should be alright ok?";
	char	to_find[] = "should";

	printf("real = %s\n", strstr(str, to_find));
	printf("remake = %s\n", ft_strstr(str, to_find));
}*/
