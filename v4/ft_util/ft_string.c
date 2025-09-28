/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_string.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fparola <fparola@gmail.com>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/26 19:01:54 by fparola           #+#    #+#             */
/*   Updated: 2025/09/26 19:01:54 by fparola          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

int	ft_putchar(char c)
{
	write(1, &c, 1);
	return (1);
}

int	ft_putstr(char *s, int f)
{
	int	i;

	i = 0;
	while (s[i])
		ft_putchar(s[i++]);
	if (f)
		free(s);
	return (i);
}

int	ft_strlen(char *c)
{
	int	size;

	size = 0;
	while (c[size])
		size++;
	return (size);
}

char	*ft_strdup(const char *s1)
{
	size_t	i;
	size_t	len;
	char	*copy;

	len = ft_strlen((char *) s1);
	copy = (char *) malloc (len + 1);
	if (!copy)
		return (NULL);
	i = 0;
	while (i < len)
	{
		copy[i] = s1[i];
		i++;
	}
	copy[i] = '\0';
	return (copy);
}

char	*ft_strchr(const char *s, int c)
{
	char	*str;

	str = (char *)s;
	while (*str)
	{
		if (*str == (char) c)
			return (str);
		str++;
	}
	if (*str == (char) c)
		return (str);
	return (NULL);
}
