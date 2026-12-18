*This project has been created as part of the 42 curriculum by ebeka.*

# ft_printf

## Description

The goal of this project is to recreate a simplified version of the standard C `printf()` function.

The project introduces variadic functions in C and focuses on handling a variable number of arguments using `va_list`, `va_start`, `va_arg`, and `va_end`.

The implemented function has the following prototype:

```c
int ft_printf(const char *format, ...);
```

### Supported Conversions

| Conversion | Description |
|------------|-------------|
| `%c` | Prints a single character |
| `%s` | Prints a string |
| `%p` | Prints a pointer address in hexadecimal format |
| `%d` | Prints a signed decimal integer |
| `%i` | Prints a signed decimal integer |
| `%u` | Prints an unsigned decimal integer |
| `%x` | Prints a hexadecimal number in lowercase |
| `%X` | Prints a hexadecimal number in uppercase |
| `%%` | Prints a percent sign |

The function returns the total number of characters printed during successful output.

## Implementation

The format string is processed character by character.

When a normal character is found, it is written directly to the standard output using `write()`.

When a `%` character is found, the next character determines which conversion must be performed.

Arguments are retrieved from the variadic argument list using `va_arg`.

Numbers are printed using recursive functions. Decimal numbers are processed using division and modulo operations with base 10, while hexadecimal numbers use base 16.

Pointer addresses are converted to `unsigned long` and printed in lowercase hexadecimal format with the `0x` prefix. A NULL pointer is printed as `(nil)`.

Each helper function returns a character count, which is accumulated by `ft_printf()` to calculate the final return value.

### Algorithm and Data Structure Choices

The format string is processed sequentially because each character and conversion must be handled in the correct order. This approach keeps the implementation simple and avoids unnecessary processing.

Recursion is used for decimal and hexadecimal numbers because it allows digits to be printed in the correct order without requiring an additional array or output buffer.

The `va_list` type is used to access variable arguments sequentially. Its address is passed to the conversion function so that the original argument list can be advanced correctly.

No additional data structures, such as linked lists or custom structures, are required because each argument is processed immediately.

Separate helper functions are used for different conversions to keep the code modular, readable, and easy to maintain.

Unlike the standard `printf()`, this implementation does not use standard I/O buffering and writes directly to the standard output using `write()`.

## Instructions

### Compilation

Compile the project using:

```bash
make
```

This creates the static library:

```text
libftprintf.a
```

The project is compiled using:

```text
-Wall -Wextra -Werror
```

### Makefile Rules

| Command | Description |
|---------|-------------|
| `make` | Compiles the project |
| `make all` | Creates the static library |
| `make clean` | Removes object files |
| `make fclean` | Removes object files and the static library |
| `make re` | Recompiles the project |

### Usage

Create a test file named `main.c` and include the `ft_printf.h` header.

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello %s!\n", "42");
    ft_printf("Number: %d\n", -42);
    ft_printf("Hex: %x\n", 255);
    return (0);
}
```

Compile the test program using the library:

```bash
cc -Wall -Wextra -Werror main.c -L. -lftprintf -o test
```

Run the program:

```bash
./test
```

Expected output:

```text
Hello 42!
Number: -42
Hex: ff
```

## Resources

The following resources were used as references during the project:

- The official 42 ft_printf subject
- C documentation for variadic functions
- Documentation for `stdarg.h`
- Documentation for the `write()` system call
- The C standard library `printf()` function for behavioral comparison

### AI Usage

AI tools were used as a learning and development aid during the project.

They were used to assist with:

- Understanding variadic functions and argument handling.
- Understanding recursion and number conversions.
- Understanding hexadecimal and pointer formatting.
- Reviewing the Makefile structure.
- Identifying potential edge cases.
- Reviewing the implementation and preparing test examples.
- Reviewing and improving the README documentation.

The implementation was developed incrementally while testing individual conversions and comparing their behavior with the standard `printf()` function.
