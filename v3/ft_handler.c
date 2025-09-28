/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_handler.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fparola <fparola@gmail.com>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/27 14:51:53 by fparola           #+#    #+#             */
/*   Updated: 2025/09/27 14:51:53 by fparola          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	fn_handle_char(int c)
{
	fn_putchar(c);
	return (1);
}

int	fn_handle_str(char *s)
{
	int length;

	length = 0;
	while (s[length])
		fn_putchar(s[length++]);
	return (length);
}

int fn_handle_int(int v)
{
	int		signal;
	char	*v_str;
	char	*DEC_BASE;


	DEC_BASE = "0123456789";
	v_str = fn_itoa(v, DEC_BASE);
	return fn_handle_str(v_str);
}

int fn_handle_unsigned(unsigned int v)
{
	char	*v_str;
	char	*DEC_BASE;


	DEC_BASE = "0123456789";
	printf("H0: %u", v);
	v_str = fn_itoa(v, DEC_BASE);
	return fn_handle_str(v_str);
}


// int fn_handle_unsigned(void *buff)
// {
// 	char *dec_base = "0123456789";
// 	int value = *(int *) buff;
// 	int signal = fn_signal(value);
// 	char *v_str = fn_itoa(value, dec_base);
// 	if (signal == -1)
// 		return fn_handle_str(v_str + 1); 
// 	return fn_handle_str(v_str);
// }

int fn_handle_hex(int v)
{
	char *B_HEX;
	char *v_str;

	B_HEX = "0123456789ABCDEF";
	v_str = fn_itoa(v, B_HEX);
	return fn_handle_str(v_str);
}


int fn_handle_lowhex(int v)
{
	char *B_HEX;
	char *v_str;

	B_HEX = "0123456789abcdefg";
	v_str = fn_itoa(v, B_HEX);
	return fn_handle_str(v_str);
}

/*
int main()
{
	char *s0 = "bana";
	int s1 = fn_handle_char((void *) &s0[2]); printf("$\nr0: %d \n", s1);
	int s2 = fn_handle_str(s0); printf("$\nr1: %d \n", s2);

	// int & unsigned int
	int m0 = -1;
	int m1 = fn_handle_int((void *) &m0); printf("$\nr2: %d \n", m1);
	int m2 = fn_handle_unsigned((void *) &m0); printf("$\nr3: %d \n", m2);


	// int & unsigned int
	int k0 = 2748;
	int k1 = fn_handle_hex((void *) &k0); printf("$\nk1: %d \n", k1);
	int k2 = fn_handle_lowhex((void *) &k0); printf("$\nk2: %d \n", k2);
}
*/
