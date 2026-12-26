#include "ft_printf.h"
#include <stdio.h>
#include <limits.h>

#define TEST(...) do { \
	int a = ft_printf(__VA_ARGS__); \
	printf(" | ft_return = %d\n", a); \
	fflush(stdout); \
	int b = printf(__VA_ARGS__); \
	printf(" | return = %d\n\n", b); \
	fflush(stdout); \
} while (0)

int	main(void)
{
	int		n;
	char	*str;

	n = 42;
	str = NULL;

	TEST("Hello World");
	TEST("%c", 'A');
	TEST("%c", 0);
	TEST("%s", "Alihan");
	TEST("%s", "");
	TEST("%s", str);
	TEST("%d", 0);
	TEST("%d", INT_MIN);
	TEST("%d", INT_MAX);
	TEST("%i", -42);
	TEST("%u", UINT_MAX);
	TEST("%x", UINT_MAX);
	TEST("%X", UINT_MAX);
	TEST("%p", (void *)&n);
	TEST("%p", (void *)NULL);
	TEST("%%");
	TEST("%%%%");
	TEST("%d%d%d", 1, 2, 3);
	TEST("%s%s%s", "A", "B", "C");
	TEST("%d %s %x", 42, "Ali", 255u);

	TEST("%");
	TEST("Ali%");
	TEST("%%%");
	TEST("%k");
	TEST("%w");
	TEST("% ");
	TEST("% %");
	TEST("% %k");
	TEST("%k%d", 42);
	TEST("%%%% % %%%d", 12);
	return (0);
}