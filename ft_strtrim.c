/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anbenaay <anbenaay@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/28 15:56:43 by anbenaay          #+#    #+#             */
/*   Updated: 2025/11/05 15:41:28 by anbenaay         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"

static size_t	ft_in_set(char c, const char *set)
{
	size_t	i;

	i = 0;
	while (set[i])
	{
		if (set[i] == c)
			return (1);
		i++;
	}
	return (0);
}

static void	ft_trim_indices(const char *s1, const char *set
	, size_t *i, size_t *j)
{
	while (s1[*i] && ft_in_set(s1[*i], set))
		(*i)++;
	while (*j > *i && ft_in_set(s1[*j], set))
		(*j)--;
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	i;
	size_t	j;
	size_t	k;
	size_t	len;
	char	*s;

	i = 0;
	k = 0;
	if (!s1 || !set)
		return (NULL);
	len = ft_strlen(s1);
	if (len == 0)
		return (ft_strdup(""));
	j = len - 1;
	ft_trim_indices(s1, set, &i, &j);
	if (i > j)
		return (ft_strdup(""));
	s = malloc(j - i + 2);
	if (!s)
		return (NULL);
	while (i <= j)
		s[k++] = s1[i++];
	s[k] = '\0';
	return (s);
}

/*#include<stdio.h>
int	main()
{
	char	a[] = "+++";
	char	b[] = "+";
	char*	c = ft_strtrim(a, b);
	printf("%s\n", c);
	free(c);
}*/
