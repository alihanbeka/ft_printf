#include <stdio.h>
#include "ft_printf.h"

int	main(void)
{
	int	x;

	x = 256;

	ft_printf("pointer hex : %p\n", &x);
	ft_printf("address dec : %lu\n", (unsigned long)&x);

	return (0);
}