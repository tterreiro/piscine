/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hde-andr <hde-andr@stundet.42porto.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/17 14:12:19 by hde-andr          #+#    #+#             */
/*   Updated: 2025/09/17 14:12:23 by hde-andr         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

char *ft_strdup(char *src)
{
    int i;

    i = 0;
    while (src[i])
    {
        i++;
    }

    char *dest = malloc(i + 1 * sizeof(char));

    if (dest == NULL)
        return (NULL);

    i = 0;
    while (src[i])
    {

        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
    return (dest);
}

/*
int main() 
{
    char a[] = "a tua mae";

    printf("%s", ft_strdup(a));
}*/
