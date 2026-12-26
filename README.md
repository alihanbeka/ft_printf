*This project has been created as part of the 42 curriculum by ebeka.*

# ft_printf

## Description

The goal of this project is to recreate a simplified version of the standard C `printf()` function.

This project focuses on understanding variadic functions, argument handling, recursion and different number systems in C.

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

The function returns the total number of bytes printed on successful output.

## Instructions

### Compilation

Compile the project using:

```bash
make
```

This creates the static library `libftprintf.a`.

The project is compiled using the following flags:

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
    ft_printf("Hex: %x\n", 255u);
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

## Implementation

The format string is processed character by character using a pointer.

Regular characters are written directly to the standard output using
the `write()` function.

When a '%' character is encountered, the pointer moves forward
and skips any consecutive spaces. The following character is
passed to `ft_conversion()` to determine which conversion
should be performed.

Arguments are retrieved from the variadic argument list using
`va_arg` according to their expected types.

Each conversion is handled by a separate helper function.
The number of characters returned by these functions is added
to a counter to calculate the final return value.

### Additional Cases

The implementation also handles several additional cases:

- A NULL string is printed as `(null)`.
- A NULL pointer is printed as `(nil)`.
- A NULL format returns -1.
- An incomplete conversion at the end of the format returns -1.
- Unknown conversion characters are printed together with
  the '%' character without consuming an argument.
- Consecutive spaces following a '%' character are skipped.

The handling of invalid formats is specific to this implementation
and may differ from other implementations of printf.

Bonus flags, field width and precision are not implemented.

## Algorithm and Data Structure Choices

### Format String Traversal

The format string is traversed sequentially using a pointer.

This approach was chosen because characters and conversions
need to be processed in the order they appear.

Moving the pointer directly allows the entire format string
to be processed in a single pass without requiring an additional
index variable or temporary buffer.

### Variadic Arguments

The `va_list` type is used to access a variable number of arguments.

- `va_start` initializes the argument list.
- `va_arg` retrieves the next argument according to its type.
- `va_end` releases any resources associated with the argument list.

The address of `va_list` is passed to `ft_conversion()` so that
each conversion advances the same argument list.

This ensures that arguments are retrieved in the correct order,
even when multiple conversions appear consecutively.

### Recursive Number Conversion

Recursion is used to print decimal and hexadecimal numbers.

Decimal numbers are processed using division and modulo
operations with base 10. Hexadecimal numbers use base 16.

For example, when printing 123, the function recursively
processes 12 and then 1 before printing the remaining digits
in the correct order.

This approach allows numbers to be printed from left to right
without requiring an additional array or dynamically allocated
memory.

### Pointer Conversion

Pointer addresses are converted to `unsigned long` and printed
in lowercase hexadecimal format with the `0x` prefix.

A separate hexadecimal function is used for pointer addresses
because they may require more storage than an unsigned integer
on the target system.

### Data Structures and Memory Management

No additional data structures such as linked lists or custom
structures are required because each argument is processed
immediately.

The implementation does not use dynamic memory allocation.

Output is written directly to the standard output using `write()`
without implementing an internal output buffer.

Separate helper functions are used to keep the implementation
readable and easy to maintain.

## Resources

The following resources were used as references during the project:

- The official 42 ft_printf subject
- [printf manual](https://man7.org/linux/man-pages/man3/printf.3.html)
- [stdarg manual](https://man7.org/linux/man-pages/man3/stdarg.3.html)
- [write manual](https://man7.org/linux/man-pages/man2/write.2.html)
- The standard C printf() function for behavioral comparison

### AI Usage

ChatGPT was used during the development of this project to help
me understand several concepts and review parts of my implementation.

It was used for:

- Understanding variadic functions and argument handling.
- Understanding recursion and number conversions.
- Understanding hexadecimal and pointer formatting.
- Reviewing and improving format string traversal.
- Handling incomplete and unknown conversion cases.
- Reviewing the Makefile structure.
- Preparing test cases and comparing return values.
- Reviewing and improving the README documentation.