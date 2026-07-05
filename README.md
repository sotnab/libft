*This project has been created as part of the 42 curriculum by wbaran.*

# libft

## Description

libft is a custom C library that recreates a set of standard C library functions, some additional utility functions and singly linked list. The goal of this project is to better understand memory management, strings, pointers, linked lists, and general C programming concepts.

## Library Overview

The library includes:

* Reimplemented standard C functions (`memcpy`, `strlen`, `atoi`, etc.)
* String manipulation functions
* Memory management functions
* Character checking and conversion functions
* Output functions
* Simple linked list functions (`t_list`)
* Additional project modules for reading lines from file descriptors (`get_next_line`) and formatting output (`ft_printf`)

All functions are compiled into a static library (`libft.a`) that can be reused in future projects.

## 📚 Libft Function Reference

### Libc Functions (Memory & Strings)

* **`ft_bzero.c`**: Erases the data in the n bytes of the memory starting at the location pointed to by setting them to zero.
* **`ft_calloc.c`**: Allocates memory for an array and initializes all bytes to zero.
* **`ft_memchr.c`**: Scans the initial n bytes of a memory area for the first instance of a specific character.
* **`ft_memcmp.c`**: Compares two memory areas byte by byte.
* **`ft_memcpy.c`**: Copies n bytes from a source memory area to a destination memory area (non-overlapping).
* **`ft_memmove.c`**: Copies n bytes from a source memory area to a destination memory area (safely handles overlapping regions).
* **`ft_memset.c`**: Fills the first n bytes of a memory area with a constant byte.
* **`ft_strchr.c`**: Locates the first occurrence of a character in a string.
* **`ft_strdup.c`**: Returns a pointer to a new string which is a duplicate of the given string.
* **`ft_strlcat.c`**: Appends a string to another with size-bounded security.
* **`ft_strlcpy.c`**: Copies a string to another with size-bounded security.
* **`ft_strlen.c`**: Calculates the length of a string, excluding the terminating null byte.
* **`ft_strncmp.c`**: Compares two strings up to a specified number of characters.
* **`ft_strnstr.c`**: Locates a substring within a string, searching up to a specified length.
* **`ft_strrchr.c`**: Locates the last occurrence of a character in a string.

### Character Checks & Conversions

* **`ft_atoi.c`**: Converts the initial portion of a string to an integer.
* **`ft_isalnum.c`**: Checks if a character is alphanumeric (either a letter or a digit).
* **`ft_isalpha.c`**: Checks if a character is alphabetic.
* **`ft_isascii.c`**: Checks if a character fits into the ASCII character set.
* **`ft_isdigit.c`**: Checks if a character is a digit (0 through 9).
* **`ft_isprint.c`**: Checks if a character is any printable character, including space.
* **`ft_itoa.c`**: Converts an integer into a null-terminated string representation.
* **`ft_tolower.c`**: Converts an uppercase letter to its lowercase equivalent.
* **`ft_toupper.c`**: Converts a lowercase letter to its uppercase equivalent.

### Additional String Manipulation

* **`ft_split.c`**: Splits a string into an array of strings using a specific delimiter character.
* **`ft_striteri.c`**: Applies a function to each character of a string, passing its index as an argument.
* **`ft_strjoin.c`**: Allocates and returns a new string resulting from the concatenation of two strings.
* **`ft_strmapi.c`**: Applies a function to each character of a string to create a new string.
* **`ft_strtrim.c`**: Trims specified characters from the beginning and end of a string.
* **`ft_substr.c`**: Allocates and returns a substring from a given string.

### File Descriptor Output Functions

* **`ft_putchar_fd.c`**: Outputs a single character to the given file descriptor.
* **`ft_putendl_fd.c`**: Outputs a string followed by a newline to the given file descriptor.
* **`ft_putnbr_fd.c`**: Outputs an integer to the given file descriptor.
* **`ft_putstr_fd.c`**: Outputs a string to the given file descriptor.

### Linked Lists

* **`ft_lstadd_back.c`**: Adds a new element to the end of a linked list.
* **`ft_lstadd_front.c`**: Adds a new element to the beginning of a linked list.
* **`ft_lstclear.c`**: Deletes and frees a given element and all its successors from a list.
* **`ft_lstdelone.c`**: Frees the memory of a single node using a custom deletion function.
* **`ft_lstiter.c`**: Iterates through a list and applies a function to the content of every node.
* **`ft_lstlast.c`**: Returns the last element of a linked list.
* **`ft_lstmap.c`**: Iterates through a list and applies a function to create a new list.
* **`ft_lstnew.c`**: Allocates and returns a new linked list node.
* **`ft_lstsize.c`**: Counts the number of elements in a linked list.

### Additional Modules

* **`get_next_line.c`**: Reads one line at a time from a file descriptor, supporting buffered input across multiple calls.
* **`ft_printf/`**: A custom implementation of the `printf` family of functions with support for common conversion specifiers and formatting options.

### Project Build & Metadata

* **`libft.h`**: Header file containing all function prototypes, macros, and structures.
* **`Makefile`**: Script containing instructions to compile and build the library.
* **`README.md`**: Project overview, usage instructions, and general documentation.

## Instructions

Compile the library:

```bash
make
```

Remove object files:

```bash
make clean
```

Remove object files and library:

```bash
make fclean
```

Recompile everything:

```bash
make re
```

## Resources

### References

* Linux man pages
* geeksforgeeks.org
* makefiletutorial.com
* stackoverflow.com
* peers

### AI Usage

AI was used for:

* Structure of README.md and repetitive function descriptions
* Interpreting behavior of libc functions
