*This project has been created as part of the 42 curriculum by malghroz.*

# Libft

## Description

**Libft** is the foundational coding project at 42, designed to bridge the gap between novice programming and rigorous, low-level software engineering. The core philosophy of the project is simple yet challenging: re-implement a large portion of the standard C library (`libc`) from scratch, alongside a collection of custom utility functions and data structures, without relying on external libraries.

Embarking on this project forces you to look beneath the abstraction layers of high-level languages. You learn firsthand how memory allocation (`malloc` and `free`) interacts with the operating system, how pointer arithmetic dictates data traversal, and how strict constraints like the 42 Norm shape clean, readable, and maintainable code. By building this library, you forge a personal toolkit of robust functions—covering everything from string manipulation and memory management to dynamic singly linked lists—that will serve as your bedrock and accompany you throughout the rest of your 42 journey and beyond.

---

## Detailed Description of the Library

The library is compiled as a single comprehensive static library (`libft.a`) containing all necessary utility modules.

### 1. Libc Functions

Re-implementations of standard C library functions (prefixed with `ft_`). These handle low-level memory operations, type checking, string comparisons, and character transformations.

- **Character Classification & Case Conversion:** `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`, `ft_toupper`, `ft_tolower`
- **String Examination & Search:** `ft_strlen`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr`, `ft_strlcpy`, `ft_strlcat`, `ft_strdup`
- **Memory Manipulation:** `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp`, `ft_calloc`
- **Numeric Parsing:** `ft_atoi`

### 2. Additional Functions

Non-standard functions designed to simplify string parsing, memory management, and input/output streams.

- **Advanced String Operations:** `ft_substr`, `ft_strjoin`, `ft_strtrim`, `ft_split`, `ft_strmapi`, `ft_striteri`
- **File Descriptor Output:** `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd`
- **Integer-to-String Conversion:** `ft_itoa`

### 3. Linked List Data Structures

A complete set of routines for creating and managing dynamic singly linked lists (`t_list`).

- **Node Management:** `ft_lstnew`, `ft_lstdelone`, `ft_lstclear`
- **List Navigation & Sizing:** `ft_lstsize`, `ft_lstlast`
- **Insertion Operations:** `ft_lstadd_front`, `ft_lstadd_back`
- **Iteration & Transformation:** `ft_lstiter`, `ft_lstmap`

---

## Instructions

### Compilation & Rules

The project includes a `Makefile` with standard rules to compile the static library (`libft.a`).

Compile the library:

```bash
make
```

Remove object files:

```bash
make clean
```

Remove object files and the compiled library:

```bash
make fclean
```

Rebuild the project from scratch:

```bash
make re
```

### Usage

To use `libft` in your own C programs, include the header file in your source code:

```c
#include "libft.h"
```

Then compile your program by linking the static library:

```bash
gcc -Wall -Wextra -Werror main.c libft.a -o program
```

## Resources

### References & Documentation

- [POSIX `strlcat` Documentation](https://pubs.opengroup.org/onlinepubs/9799919799/functions/strlcat.html)
- [FreeBSD man page for `strnstr`](https://man.freebsd.org/cgi/man.cgi?query=strnstr&sektion=3)
- [GeeksforGeeks `atoi` Guide](https://www.geeksforgeeks.org/c/c-atoi-function/)
- [GeeksforGeeks Linked List in C Guide](https://www.geeksforgeeks.org/c/linked-list-in-c/)
- Linux man pages (`man malloc`, `man string`, etc.)

### AI Assistance Disclosure

Artificial Intelligence (AI) was used strictly as a learning aid and reference tool to help understand complex C programming logic, clarify pointer arithmetic, and study memory allocation concepts during the learning phase of this project.
