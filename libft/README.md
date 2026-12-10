*This project has been created as part of the 42 curriculum by odaoud.*

# Description

Libft is a single static C library that reimplements common standard C functions and provides additional utility functions used across projects. It offers string, memory, character, conversion, file-descriptor helpers, and a simple linked-list API.

# Instructions

To build the library and manage artifacts, use the provided Makefile:

- `make` — compile object files and create `libft.a`.
- `make clean` — remove object files.
- `make fclean` — remove object files and `libft.a`.
- `make re` — run `fclean` then `make`.

The project produces the static library `libft.a`.

# Library

## Character functions
- `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`, `ft_toupper`, `ft_tolower`

## String functions
- `ft_strlen`, `ft_strlcpy`, `ft_strlcat`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strnstr`, `ft_strdup`, `ft_substr`, `ft_strjoin`, `ft_strtrim`, `ft_split`, `ft_strmapi`, `ft_striteri`

## Memory functions
- `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp`, `ft_calloc`

## Conversion functions
- `ft_atoi`, `ft_itoa`

## File descriptor functions
- `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd`

## Linked-list functions
- `t_list` struct and: `ft_lstnew`, `ft_lstlast`, `ft_lstmap`, `ft_lstsize`, `ft_lstadd_back`, `ft_lstdelone`, `ft_lstclear`, `ft_lstiter`, `ft_lstadd_front`

# Resources

- POSIX and Unix/Linux man pages (e.g. `man 3` function pages).

# AI Usage

Gemini was used as an assistant for understanding concepts, checking logic and learning.