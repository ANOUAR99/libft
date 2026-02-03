/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anbenaay <anbenaay@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 15:39:24 by anbenaay          #+#    #+#             */
/*   Updated: 2025/11/03 21:25:07 by anbenaay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strchr(const char *str, int c)
{
	int				i;
	unsigned char	*ch;

	ch = (unsigned char *)str;
	i = 0;
	while (ch[i])
	{
		if (ch[i] == (unsigned char)c)
			return ((char *)ch + i);
		i++;
	}
	if (ch[i] == (unsigned char)c)
		return ((char *)ch + i);
	return (NULL);
}
