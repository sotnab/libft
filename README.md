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

All functions are compiled into a static library (`libft.a`) that can be reused in future projects.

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

* Finding out reason for some weird errors
