/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fparola <fparola@gmail.com>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/27 19:58:43 by fparola           #+#    #+#             */
/*   Updated: 2025/09/27 19:58:43 by fparola          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

static int	ft_digits(int v, int size)
{
	int	digits;

	if (size == 0)
		return (0);
	if (v == 0)
		return (1);
	digits = 0;
	while (v != 0)
	{
		v = v / size;
		digits++;
	}
	return (digits);
}

char	*ft_itoa(int v, char *base)
{
	int		b_size;
	int		signal;
	int		digits;
	char	*v_str;

	if (base == NULL)
		return (NULL);
	if (v == 0)
		return (ft_strdup("0"));
	b_size = ft_strlen(base);
	signal = ft_signal(v);
	digits = ft_digits(v, b_size);
	if (digits == 0)
		return (NULL);
	if (signal == -1)
		digits++;
	v_str = ft_calloc((digits + 1), sizeof(char));
	if (signal == -1)
		v_str[0] = '-';
	while (v != 0)
	{
		v_str[--digits] = base[ft_abs(v % b_size) % b_size];
		v = v / b_size;
	}
	return (v_str);
}
