/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hde-andr <hde-andr@42porto.com>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/04 11:54:45 by hde-andr          #+#    #+#             */
/*   Updated: 2025/09/04 11:54:47 by hde-andr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//include <stdio.h>
//#include <string.h>

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] == s2[i] && (s1[i] && s2[i]) != '\0')
	{
		i++;
	}
	return (s1[i] - s2[i]);
}

/*int	main()
{
	char	s1[] = "abcdefg";
	char	s2[] = "abcdDfg";
	
	printf("real = %d\n", strcmp(s1, s2));
	printf("remake = %d\n", ft_strcmp(s1, s2));
}*/
