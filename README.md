*This project has been created as part
of the 42 curriculum by rtouirta.*

# ft_printf

## Description

The **ft_printf** project consists of recoding the standard C library function `printf()`.

The goal is to understand variadic functions in C and learn how to handle a variable number of arguments using `va_list`, `va_start`, `va_arg`, and `va_end`.

The implementation reproduces the behavior of the original `printf()` for the mandatory conversions:

- `%c` - Print a single character.
- `%s` - Print a string.
- `%p` - Print a pointer address in hexadecimal format.
- `%d` - Print a signed decimal number.
- `%i` - Print an integer in base 10.
- `%u` - Print an unsigned decimal number.
- `%x` - Print a hexadecimal number in lowercase.
- `%X` - Print a hexadecimal number in uppercase.
- `%%` - Print a percent sign.

The project produces a static library named `libftprintf.a`.

## Instructions

### Compilation

To compile the library, run:

```
make
```

 `make`  Compiles the library. 
 `make all`  Compiles the library. 
 `make clean`  Removes object files. 
 `make fclean`  Removes object files and the library. 
 `make re`  Rebuilds the library.

 ### Usage

 Include `ft_printf.h` in your C source file and link the library during compilation.

 ```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello %s! Number: %d\n", "World", 42);
    return (0);
}
```
Compile your program with:

```bash
cc main.c libftprintf.a
```
Run:

```bash
./a.out
```
## Algorithm and Data Structure

### Algorithm

The implementation processes the format string character by character.

When a normal character is encountered, it is printed directly using `write()`.

When a `%` character is encountered, the next character is examined to identify the required conversion. The corresponding argument is then retrieved from the variadic argument list using `va_arg()` and printed according to its conversion type.

Each conversion is handled by an appropriate helper function. This separates the conversion logic and makes the implementation easier to understand, maintain, and extend.

The function also maintains a character count to track the number of characters printed and returns that count, following the behavior of the original `printf()`.

### Data Structure

The implementation uses the following, depending on what each function needs:

- **`va_list`**: gives access to the variable arguments one by one with `va_arg()`. It is passed by pointer (`va_list *`) to `helper`, so every `va_arg()` call moves the same list.

- **`char *base`**: in `ft_puthex`, a string (`"0123456789abcdef"` or `"0123456789ABCDEF"`) chosen from the specifier, so `%x`, `%X` and `%p` share one function.
- **`int` counters**: each function returns the number of characters it printed (or `-1` on error), and `ft_printf()` adds them up to return the total.

No dynamic data structure is needed, so there is no `malloc` and no risk of memory leaks. The format string is processed directly without storing or modifying it.

## Resources

the man page, youtube, websites , AI.

### AI Usage

AI was used as a support and learning tool throughout the project.

It helped with:
- Searching documentation and technical resources.
- Understanding the behavior of functions and C concepts.
- Clarifying variadic functions and argument handling.
- Organizing ideas and structuring the README.