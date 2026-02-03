/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anbenaay <anbenaay@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 10:53:52 by anbenaay          #+#    #+#             */
/*   Updated: 2025/11/03 21:29:15 by anbenaay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

char	*ft_strrchr(const char *str, int c)
{
	int			i;
	char		*ch;

	ch = (char *)str;
	i = ft_strlen(str);
	while (i >= 0)
	{
		if (ch[i] == (char)c)
			return (ch + i);
		i--;
	}
	return (NULL);
}
