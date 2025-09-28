#include "ft_printf.h"
#include <limits.h>
#include <stdarg.h>
#include <string.h>


typedef int	(*t_handler)(void *);
typedef struct  {
	char symbol;
	t_handler handler;
} t_formatter;

// t_handler	fn_handle(char symbol)
// {
//
// 	if (symbol == 'c')
// 		return fn_handle_char('c');
//
// 	int			i;
// 	t_formatter *formatters;
//
// 	int f_size = 5;
// 	formatters = (t_formatter[]){
// 		{ .symbol = 'c', .handler = fn_handle_char },
// 		{ .symbol = 's', .handler = fn_handle_str },
// 		{ .symbol = 'd', .handler = fn_handle_int },
// 		{ .symbol = 'i', .handler = fn_handle_int },
// 		{ .symbol = 'u', .handler = fn_handle_unsigned },
// 	};
//
// 	i = 0;
// 	while (i < f_size)
// 	{
// 		if (symbol == formatters[i].symbol)
// 			return formatters[i].handler;
// 	}
// 	return NULL;
//
// }


int	fn_handle(char symbol, va_list params)
{
	// fn_putstr("will take");
	if (symbol == 'c')
		return fn_handle_char(va_arg(params, int));
	else if (symbol == 's')
		return fn_handle_str(va_arg(params, char *));
	else if (symbol == 'd')
		return fn_handle_int(va_arg(params, int));
	else if (symbol == 'i')
		return fn_handle_int(va_arg(params, int));
	else if (symbol == 'u')
	{
		unsigned int u = va_arg(params, unsigned int);
		printf("X0: %u", u);	
		return fn_handle_unsigned(u);
	}	
		// return fn_handle_int();
	return (0);
}

int ft_printf(char *format, ...)
{
	int		i;
	int		printed;
	char	*V_SYMBOL = "cspdiuxX%";
	
    va_list params;
    va_start(params, format);


	i = 0;
	printed = 0;
	while (format[i] != '\0')
	{
		if (format[i] == '$' && strchr(V_SYMBOL, format[i + 1])) {
			int size = fn_handle(format[i + 1], params);	
			printed += size;
			format += 2;
			// printf("d0: %d", size);
		} else {
			fn_putchar(format[i++]);
			printed += 1;
		}
	}
	
	printf("\n%d", printed);
	// fn_handle_int(printed);
	va_end(params);
	return (0);
}

int	main()
{
	char *s = "I have $d as age";
	ft_printf(s, -32);
}
