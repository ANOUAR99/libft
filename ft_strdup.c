/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anbenaay <anbenaay@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 17:45:56 by anbenaay          #+#    #+#             */
/*   Updated: 2025/11/05 16:00:49 by anbenaay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *src)
{
	int		i;
	char	*src2;

	i = 0;
	while (src[i])
	{
		i++;
	}
	src2 = malloc(sizeof(char) * (i + 1));
	if (src2 == NULL)
	{
		return (NULL);
	}
	i = 0;
	while (src[i])
	{
		src2[i] = src[i];
		i++;
	}
	src2[i] = '\0';
	return (src2);
}
