*This project has been created as part of the 42 curriculum by rerandri.*

# Libft - My First C Library

## Description

The **Libft** project is a foundational assignment at [42 school](https://42antananarivo.mg/) that requires us to re-code several standard C library functions, as well as additional utility functions that we will use in future projects.

The goal of this project is to build a deep understanding of memory management, the stack and heap, and how data types are handled at a low level in C. By creating `libft.a`, we develop a portable toolset that handles string manipulation, memory operations, and character checks without relying on external libraries.

All function declarations and needed types are in `libft.h`.


### descriptions Details
`libft.a` is a **static library** (archive) created from C source files. The process involves compiling `.c` files into object code (`.o`) using `cc` and bundling them with the `ar` (archiver) tool. This library serves as a highly portable, custom-made standard library that handles memory management, string manipulation, and complex data structures like linked lists.

## Library Functions 

#### Character tests / conversions:
- `ft_isalnum` — returns non-zero if character is alphanumeric.
- `ft_isalpha` — checks for alphabetic characters.
- `ft_isascii` — checks for ASCII (0..127).
- `ft_isdigit` — checks for digits '0'..'9'.
- `ft_isprint` — checks for printable characters (including space).
- `ft_tolower` — convert uppercase letter to lowercase.
- `ft_toupper` — convert lowercase letter to uppercase.

#### Memory management:
- `ft_bzero` — set a memory area to zero.
- `ft_calloc` — allocate zeroed memory (nmemb * size).
- `ft_memchr` — search for a byte in memory.
- `ft_memcmp` — compare two memory areas.
- `ft_memcpy` — copy memory (non-overlapping).
- `ft_memmove` — copy memory (handles overlap).
- `ft_memset` — fill memory with a byte.

#### String handling / helpers:
- `ft_strdup` — duplicate a NUL-terminated string (malloc).
- `ft_strchr` — locate first occurrence of a char in a string.
- `ft_strrchr` — locate last occurrence of a char in a string.
- `ft_strlen` — compute string length.
- `ft_strncmp` — compare up to n characters of two strings.
- `ft_strnstr` — locate substring in a string (bounded by len).
- `ft_strlcpy` — copy string into sized buffer (NUL-terminating).
- `ft_strlcat` — append string into sized buffer, returns total length.
- `ft_strjoin` — allocate and return a new string that is the result of the concatenation of two strings.
- `ft_substr` — allocate and return a substring from a string.
- `ft_strtrim` — trim characters from both ends of a string.
- `ft_split` — split a string into an array of strings using a delimiter.
- `ft_strmapi` — create a new string by applying a function to each char of a string.
- `ft_striteri` — apply a function to each character of a string (in-place iteration with index).

#### Conversions / numeric:
- `ft_atoi` — convert string to `int` (handles leading whitespace and optional sign).
- `ft_itoa` — convert `int` to a newly-allocated string.

#### File descriptor output helpers:
- `ft_putchar_fd` — write a character to given file descriptor.
- `ft_putstr_fd` — write a string to given file descriptor.
- `ft_putendl_fd` — write a string followed by newline to fd.
- `ft_putnbr_fd` — write an integer to given file descriptor.

#### Linked list utilities (simple singly-linked list):
- `ft_lstnew` — create a new list node.
- `ft_lstadd_front` — add node at start of list.
- `ft_lstadd_back` — add node at end of list.
- `ft_lstsize` — count nodes in list.
- `ft_lstlast` — return last node of list.
- `ft_lstdelone` — delete a node using provided `del` function.
- `ft_lstclear` — delete and free list.
- `ft_lstiter` — iterate list and apply function to each node content.
- `ft_lstmap` — apply function to each node, creating a new list from results.

## Instructions

### Compilation

The project uses a `Makefile` with the standard flags `-Wall -Wextra -Werror`.

To compile the library, run the following command in the root directory:

```bash
make
```

### Makefile Rules

- `make`: Compiles the source files and generates `libft.a`.
- `clean`: Removes all generated object files (`.o`).
- `fclean`: Removes object files and the compiled library file.
- `re`: Performs a full re-compilation (fclean + all).

### Installation & Usage

1. Include the header in your C files:
   ```c
   #include "libft.h"
   ```

3. Link against the library in your own project:
   ```bash
   cc -Wall -Wextra -Werror main.c -L. -lft -o my_program
   ```
   **Note**: **-L.** tells the compiler to look for the library in the current directory and **-lft** links the libft.a file(the lib prefix and .a suffix are added automatically).

2. Compile the library:
   ```bash
   make
   ```

2. For a clean rebuild:
   ```bash
   make fclean
   make
   ```

## Resources

### Standard C Library References
- [The C Programming Language](https://en.wikipedia.org/wiki/The_C_Programming_Language) by Kernighan and Ritchie
- [Linux Man Pages Online](https://man7.org/) — Essential for understanding standard library functions
- [cppreference.com C Reference](https://en.cppreference.com/w/c) — Comprehensive C library documentation
- [W3Schools](https://www.w3schools.com/c) — Example of testing and documentation

### Memory Management & Data Structures
- [Memory management in C](https://www.cprogramming.com/tutorial/memory_allocation.html)
- [Linked Lists](https://www.cprogramming.com/tutorial/datastructures.html)
- [String handling best practices](https://www.cprogramming.com/tutorial/string.html)

### AI Usage

AI was used selectively in the development of this project for the following tasks:

- **Code review and optimization**: AI assistance was used to review implementation logic and suggest optimizations for performance and code clarity
- **Function documentation**: AI helped generate clear, concise descriptions of function behavior and parameters
- **Edge case analysis**: AI was consulted to identify and handle potential edge cases in string and memory operations
- **Learning and reference**: AI provided explanations of C concepts, memory management patterns, and linked list implementations

## Notes & Tips

- The library is a static archive (`libft.a`). Link directly against it or use `-L.`/`-lft`.
- Headers: include `libft.h` in your sources (`#include "libft.h"`).
- Use `make fclean` before submitting or when you need a fresh build.
- The functions follow behaviors commonly expected from the standard library; check `man` pages for details on edge cases.