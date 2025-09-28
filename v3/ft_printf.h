#ifndef PRINTF_H
	#define PRINTF_H

/* REMOVE */
#include <stdio.h>

/* ft_handler.c */
int	fn_handle_char(int c);
int	fn_handle_str(char *s);
int fn_handle_int(int v);
int fn_handle_unsigned(unsigned int v);
int fn_handle_hex(int v);
int fn_handle_lowhex(int v);
int fn_handle_percentage(char c);

/* ft_string.c */
void	fn_putchar(char c);
void	fn_putstr(char *c);
int		fn_strlen(char *c);


/* ft_itoa_base.c */
int		fn_signal(int v);
char	*fn_itoa(int v, char *base);
char	*fn_unsigned_itoa(int v, char *base);


#endif
