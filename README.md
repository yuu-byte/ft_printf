*This project has been created as part of the 42 curriculum by yuito.*

# ft_printf

## Description

`ft_printf` is a reimplementation of the standard C library function `printf()`.

The goal of this project is to learn how variadic functions work in C by recreating formatted output handling from scratch.

This implementation supports the following conversions:

| Specifier | Description |
|----------|-------------|
| `%c` | character |
| `%s` | string |
| `%p` | pointer address |
| `%d` | decimal integer |
| `%i` | integer |
| `%u` | unsigned integer |
| `%x` | hexadecimal lowercase |
| `%X` | hexadecimal uppercase |
| `%%` | percent sign |

The project was developed following the 42 Norm and compiled into a static library named `libftprintf.a`.

---

# Instructions

## Compilation

Compile the project using:

```bash
make
```

This creates:

```txt
libftprintf.a
```

---

## Makefile Rules

| Command | Description |
|---------|-------------|
| `make` | compile the library |
| `make clean` | remove object files |
| `make fclean` | remove object files and library |
| `make re` | recompile everything |

---

## Usage

Include the header file:

```c
#include "ft_printf.h"
```

Compile with:

```bash
cc main.c libftprintf.a
```

Example:

```c
#include "ft_printf.h"

int	main(void)
{
	ft_printf("Hello %s\n", "world");
	return (0);
}
```

---

# Algorithm and Structure

The implementation is divided into small specialized functions to keep the code modular and extensible.

The main `ft_printf()` function parses the format string character by character.

- Normal characters are written directly.
- When `%` is encountered, the next character is interpreted as a conversion specifier.
- The appropriate function is then called to print the corresponding argument retrieved using variadic arguments (`va_list`, `va_start`, `va_arg`, `va_end`).

Example flow:

```txt
ft_printf
    ↓
check_type
    ↓
conversion function
    ↓
write
```

Recursive algorithms are used for:
- decimal number printing
- unsigned integer printing
- hexadecimal conversion
- pointer address conversion

Hexadecimal conversion is implemented using base strings such as:

```c
"0123456789abcdef"
```

or

```c
"0123456789ABCDEF"
```

depending on the format specifier.

The project structure is organized as follows:

```txt
ft_printf/
├── ft_printf.c
├── ft_printf.h
├── ft_putchar.c
├── ft_putstr.c
├── ft_putnbr.c
├── ft_putunsigned.c
├── ft_puthex.c
├── ft_putptr.c
└── Makefile
```

---

# Resources

## Documentation

- 42 ft_printf subject PDF
- Websites explaining variadic functions in C

## Tutorials and References

- Variadic functions in C
- Recursive number printing
- Hexadecimal conversion algorithms

## AI Usage

AI tools were used only for:
- understanding variadic functions
- understanding recursive number printing
- reviewing code structure ideas
- debugging compiler and Makefile errors

All implementation, debugging, testing, and understanding of the code were completed manually as part of the learning process.
