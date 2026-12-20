*This project has been created as part of the 42 curriculum by rahma aharas.*

# ft_printf

## Description

The goal of this project is to recreate the standard C `printf()` function.

The function handles formatted output by reading a format string, identifying conversion specifiers, retrieving the corresponding variadic arguments, and printing them to the standard output.

Supported conversions:

- `%c` – Character
- `%s` – String
- `%p` – Pointer address
- `%d` – Decimal number
- `%i` – Integer
- `%u` – Unsigned integer
- `%x` – Lowercase hexadecimal
- `%X` – Uppercase hexadecimal
- `%%` – Percent sign

## Instructions

### Compilation

Compile the library using:

```bash
make
```

This generates `libftprintf.a`.

### Usage

Include the header in your C file:

```c
#include "ft_printf.h"
```

Compile your program with the library:

```bash
cc main.c libftprintf.a
```

Example:

```c
ft_printf("Hello %s! Number: %d\n", "World", 42);
```

### Makefile Rules

- `make`: Compile the library.
- `make clean`: Remove object files.
- `make fclean`: Remove object files and the library.
- `make re`: Recompile everything.

## Algorithm and Data Structure

The implementation uses a character-by-character parsing algorithm.

1. The format string is read from left to right.
2. When a normal character is found, it is printed directly.
3. When `%` is encountered, the next character is checked to identify the conversion.
4. The corresponding argument is retrieved using `va_arg`.
5. A dedicated function handles the conversion and prints the result.
6. The total number of printed characters is returned.

### Data Structures

The project uses:

- `va_list`: Keeps track of the variadic arguments.
- Character arrays: Store converted numbers and hexadecimal representations before printing.
- Pointers: Access strings and represent memory addresses.

### Technical Choices

The implementation uses separate functions for each conversion to keep the code organized and reusable.

Number conversions use division and modulo to extract digits. Hexadecimal conversions use a base of 16. Dynamic memory allocation is used when creating strings for converted numbers.

## Resources

- [printf() documentation – Linux man pages](https://man7.org/linux/man-pages/man3/printf.3.html)
- [stdarg.h documentation](https://en.cppreference.com/w/c/variadic.html)
- [write() documentation](https://man7.org/linux/man-pages/man2/write.2.html)

## AI Usage

AI tools were used as a learning and assistance resource during the project.

They helped with:

Understanding variadic functions and va_list.

Understanding format specifiers and argument retrieval.

Debugging and identifying edge cases.

Understanding memory allocation and error handling.

Reviewing code structure and explaining conversion algorithms.

The implementation and testing were carried out as part of the learning process.
