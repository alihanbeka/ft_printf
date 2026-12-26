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
	ft_print_char('%');
	ft_print_char(c);
	return (2);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		count;

	count = 0;
	if (!format)
		return (-1);
	va_start(args, format);
	while (count >= 0 && *format)
	{
		if (*format == '%')
		{
			format++;
			while (*format == ' ')
				format++;
			if (!*format)
				count = -1;
			else
				count += ft_conversion(*format, &args);
		}
		else
			count += ft_print_char(*format);
		format++;
	}
	va_end(args);
	return (count);
}