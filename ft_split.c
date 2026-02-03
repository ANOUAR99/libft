/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anbenaay <anbenaay@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/29 21:56:05 by anbenaay          #+#    #+#             */
/*   Updated: 2025/11/05 15:44:12 by anbenaay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_c_wor(char const *s, char c)
{
	int	i;
	int	j;

	if (!s)
		return (0);
	i = 0;
	j = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (s[i] && s[i] != c)
		{
			j++;
			while (s[i] && s[i] != c)
				i++;
		}
	}
	return (j);
}

static int	ft_c_chr(char const *s, int i, char c)
{
	if (!s)
		return (0);
	while (s[i] && s[i] != c)
		i++;
	return (i);
}

static void	ft_free(char **s)
{
	int	i;

	if (!s)
		return ;
	i = 0;
	while (s[i])
	{
		free (s[i]);
		i++;
	}
	free (s);
}

static char	**ft_func(char const *s, char c, char **r)
{
	int	i;
	int	j;
	int	len;

	i = 0;
	j = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		if (s[i])
		{
			len = ft_c_chr(s, i, c) - i;
			r[j] = malloc(len + 1);
			if (!r[j])
				return (ft_free(r), NULL);
			ft_memcpy(r[j], s + i, len);
			r[j][len] = '\0';
			j++;
			i += len;
		}
	}
	r[j] = NULL;
	return (r);
}

char	**ft_split(char const *s, char c)
{
	char	**r;

	if (!s)
		return (NULL);
	r = malloc (sizeof(char *) * (ft_c_wor(s, c) + 1));
	if (!r)
		return (NULL);
	return (ft_func(s, c, r));
}
