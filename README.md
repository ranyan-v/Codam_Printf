*This project has been created as part of the 42 curriculum by `rayan`*

# ft_printf
## Description
ft_printf is a project from the 42 curriculum whose goal is to re-implement the well-known C standard function printf.
The purpose of the project is to understand variadic functions, format parsing, string and number formatting, and modular code design—all essential concepts in low-level programming.

The program must reproduce the behavior of printf for a restricted set of format specifiers, printing formatted output to the standard output and returning the total number of printed characters.


## Instructions
### Compilation

To build the project, simply run:

make

This will compile all .c files and create the library:

libftprintf.a

### Cleaning
make clean     # removes object files

make fclean    # removes object files and library

make re        # full rebuild

### Using ft_printf

Compile your own program with the library:

cc main.c libftprintf.a

Then run:

./a.out

### Supported Format Specifiers

| Specifier  | Meaning                                                         |
| ---------- | --------------------------------------------------------------- |
| `%c`       | Single character                                                |
| `%s`       | String                                                          |
| `%p`       | Pointer(in hexadecimal format)                                  |
| `%d`       | Decimal number(base 10)                                         |
| `%i`       | Integer (base 10)                                               |
| `%u`       | Unsigned integer (base 10)                                      |
| `%x`       | Hexadecimal in lowercase (base 16)                              |
| `%X`       | Hexadecimal in uppercase (base 16)                              |
| `%%`       | Percent sign                                                    |


### Algorithm & Data Structure Explanation
#### Parsing Logic

ft_printf processes the format string sequentially:

Loop through characters of the input string.

If the character is not %, print it directly via write().

If the character is %, inspect the next character, which determines the conversion type.

Dispatch handling of that conversion to the appropriate function.

This approach ensures the algorithm is single-pass (O(n)) and efficient.

This avoids large if or switch blocks and improves readability.

#### Conversion Dispatch

A central dispatcher function (ft_print_selector) is used to route each format specifier to the appropriate printing function:

| Specifier  | Function                                                        |
| ---------- | --------------------------------------------------------------- |
| `%c`       | ft_print_char                                                   |
| `%s`       | ft_print_str                                                    |
| `%p`       | ft_print_ptr                                                    |
| `%d`/ `%i` | ft_print_int                                                    |
| `%u`       | ft_print_unsigned_int                                           |
| `%x`/ `%X` | ft_print_hex                                                    |
| `%%`       | ft_print_char('%')                                              |


## Resources
### Documentation & References

These were used to understand and validate the implementation:

C standard library documentation for printf

man 3 printf

man 2 write

ISO C90 / C99 basics (integer promotion, pointer types)

### AI Usage Declaration

AI (ChatGPT) was used only for:

Clarifying formatting edge cases and standard behavior

Generating this README in proper 42 format

Debugging explanations and LLDB advice (not code)

Improving documentation clarity

All code, algorithms, and implementation decisions were written manually.
