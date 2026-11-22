#include "ft_printf.h"

static int	ft_conversion(char c, va_list *args)
{
	if (c == 'c')
		return (ft_print_char((char)va_arg(*args, int)));
	else if (c == 's')
		return (ft_print_str(va_arg(*args, char *)));
	else if (c == 'd' || c == 'i')
		return (ft_print_nbr(va_arg(*args, int)));
	else if (c == 'u')
		return (ft_print_unsigned(va_arg(*args, unsigned int)));
	else if (c == 'x' || c == 'X')
		return (ft_print_hex(va_arg(*args, unsigned int), c));
	else if (c == 'p')
		return (ft_print_ptr(va_arg(*args, void *)));
	else if (c == '%')
		return (ft_print_char('%'));
	return (0);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		i;
	int		count;

	i = 0;
	count = 0;
	va_start(args, format);
	while (format[i])
	{
		if (format[i] == '%')
		{
			count += ft_conversion(format[i + 1], &args);
			i++;
		}
		else
			count += ft_print_char(format[i]);
		i++;
	}
	va_end(args);
	return (count);
}