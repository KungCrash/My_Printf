*This project has been created as part of the 42 curriculum by moabusha.*

## Description
`ft_printf` is a custom implementation of the classic C library function `printf`. The primary objective of this project is to explore and master **variadic functions**—functions capable of accepting an arbitrary number of arguments—using the standard C `<stdarg.h>` library.

The program parses a format string, detects conversion specifiers, dynamically extracts arguments, and outputs formatted text to standard output while accurately tracking and returning the total character count.

### Supported Conversions
* `%c`: Prints a single character.
* `%s`: Prints a string (handles `NULL` pointers safely by outputting `(null)`).
* `%p`: Prints a void pointer address in lowercase hexadecimal format prefixed with `0x` (handles `NULL` pointers safely by outputting `(nil)`).
* `%d` & `%i`: Prints signed base-10 decimal integers.
* `%u`: Prints unsigned base-10 decimal numbers.
* `%x`: Prints numbers in lowercase base-16 hexadecimal format.
* `%X`: Prints numbers in uppercase base-16 hexadecimal format.
* `%%`: Prints a literal percent sign.

---

## Algorithm & Data Structure Justification
To remain strictly compliant with the 42 Norm (a maximum of 5 functions per `.c` file), the architecture is divided into three logical layers:

1. **The Parsing Loop (`ft_printf.c`):** Iterates through the format string character by character. When a `%` symbol is encountered, it advances the format index and passes the specifier along with the `va_list` reference to the dispatcher. Standard characters are written directly to standard output while incrementing the total character counter.
2. **The Dispatcher (`batconverter.c`):** Serves as a routing hub. It evaluates the conversion specifier character and delegates formatting execution to the corresponding handler or printer function.
3. **Recursive Printers (`utility_belt.c`):** Numeric conversions (`%d`, `%u`, `%x`, `%X`, `%p`) utilize **recursion** instead of dynamically allocated heap buffers or character arrays. By recursively dividing values by their numeric base (10 or 16) until reaching single digits, output is printed left-to-right while accumulating the total character write count.

---

## Instructions

### Compilation
To compile the static library (`libftprintf.a`), execute the Makefile in the root directory:
```bash
make
```

### Other Makefile Rules
* `make clean`: Deletes all compiled object (`.o`) files.
* `make fclean`: Deletes object files, the root `libftprintf.a` library, and cleans the nested `Libft` directory.
* `make re`: Executes `fclean` followed by `all` for a full clean rebuild.

### Usage
Include the project header in your source code:
```c
#include "ft_printf.h"
```
Compile your executable alongside the generated static libraries:
```bash
cc main.c libftprintf.a Libft/libft.a -o test_printf
```

---

## Resources & AI Usage

### References
* Linux Manual Pages (`man 3 printf`, `man 3 stdarg`)
* 42 Norm Specifications & Project Subject Guidelines

### AI Usage Disclosure
In alignment with the 42 AI policy and transparency guidelines, AI assistance was utilized throughout this project for the following specific purposes:
* **Learning New Concepts:** Used as an interactive tutor to understand theoretical and practical concepts, including variadic argument mechanics (`va_start`, `va_arg`, `va_end`), and Makefile variable mechanics (`$<`, `$@`).
* **Code Review & Norm Checking:** Assisting with code formatting to ensure strict adherence to the 42 Norm (variable scope placement, line count limits, and modular file organization).