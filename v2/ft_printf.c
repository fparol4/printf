/* 
	RULES
		"%c" - char 
		"%s" - string 
		"%d" - integer 
		"%i" - integer 
		"%f" - float 
		"%h" - hexadecimal 
		"%H" - hexadecimal (upper)
	
	OBJECTIVES
	[x] fn_next_formatter(*buffer);
		RETURN start, end for the next formatter without handling
		
		ABC%SSABC

*/

#include "ft_printf.h"

void	fn_print_char(void *c) { printf("char"); }
void	fn_print_str(void *c) { printf("string"); }

void	fn_print_int(void *c) { printf("string"); }
void	fn_print_float(void *c) { printf("string"); }

typedef void	(*t_handler)(void *);

typedef struct  {
	char* symbol;
	t_handler handler;
} t_formatter;


typedef struct  {
	int end;
	t_handler handler;
} t_next_formatter;

size_t f_size = 4;
t_formatter formatters[] = {
	{ .symbol = "c", .handler = fn_print_char },
	{ .symbol = "s", .handler = fn_print_str },
	{ .symbol = "s", .handler = fn_print_str },
	{ .symbol = "d", .handler = fn_print_int },
	{ .symbol = "f", .handler = fn_print_float },
};


t_formatter	*fn_valid_formatter(char *f_start, int s)
{

	int	i = 0;

	while (i < f_size)
	{
		// printf("valid?..");
		int valid = fn_strncmp(f_start, formatters[i].symbol, s);
		if (valid == 0)
			return (formatters + i);
		i++;
	}
	return (NULL);
}

void	*fn_calloc(size_t count, size_t size)
{
	size_t		i;
	char	*allocated;

	allocated = malloc(count * size);
	if (allocated == NULL)
		return (NULL);
	i = 0;
	while (i < count)
	{
		allocated[i] = 0;
		i++;
	}
	return ((void *) allocated);
}

t_next_formatter	*fn_check_formatter (char *f_start)
{
	// verify if is valid else return 0;
	// iterate all formatters and compare to formatter_start	
	
	int			end = 0;
	t_handler	handler; 
	while (f_start[end])
	{
		t_formatter *formatter = fn_valid_formatter(f_start, end + 1);

		if (formatter == NULL)
		{
			if (end == 0)
				return (NULL);
			t_next_formatter *next = fn_calloc(1, sizeof(t_next_formatter));
			*next = (t_next_formatter) {
				.end = end, 
				.handler = handler,
			};
			return (next);
		}
		
		++end;
		handler = formatter->handler;
	}
	return (NULL);
}

// R = { start, end, handler }
int* fn_next_formatter(char *buffer)
{
	int	i = 0;

	while (buffer[i] != '\0')
	{
		if (buffer[i] == '%') {
			// printf("`what..?`");
			t_next_formatter *n_formatter = fn_check_formatter(buffer + 1);
			printf("`F: %p` ", n_formatter);
			if (n_formatter == NULL)
				printf("%c", '%');
			else 
			{
				printf("str");
				i += n_formatter->end;
			}
		} else {
			printf("%c", buffer[i]);
		}
		++i;
	}
}

int	main(void)
{
	fn_next_formatter("hello %s hello");
}

