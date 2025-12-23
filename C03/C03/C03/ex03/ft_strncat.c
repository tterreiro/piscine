/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hde-andr <hde-andr@42porto.com>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/07 15:21:38 by hde-andr          #+#    #+#             */
/*   Updated: 2025/09/07 15:21:41 by hde-andr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//#include <stdio.h>
//#include <string.h>

char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	unsigned int	i;
	unsigned int	p;

	i = 0;
	p = 0;
	while (dest[i] != '\0')
	{
		i++;
	}
	while (p < nb && src[p])
	{
		dest[i] = src[p];
		i++;
		p++;
	}
	dest[i] = '\0';
	return (dest);
}
/*int	main()
{
	char	dest[] = "abcde";
	char	src[] ="123456";
	unsigned int	nb = 4;
	
	printf("remake = %s\n", ft_strncat(dest, src, nb));
	printf("real = %s\n", strncat(dest, src, nb));
}*/
