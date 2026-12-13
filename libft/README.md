*This project has been created as part of the 42 curriculum by dgvimrad.*

# Libft

## Description

Libft is my first C library at 42. The goal of the project is to re-implement a set of functions from the standard C library (libc), add a few extra utility functions, and implement a small singly linked list API. Writing these functions by hand is a way to understand how strings, memory and pointers really work in C.

The result is a static library, `libft.a`, that I will reuse in later projects of the 42 curriculum (for example ft_printf and get_next_line).

The library is split into three parts:

- **Part 1: Libc functions.** Character checks, string handling and raw memory functions with the same behaviour as the originals described in their man pages, prefixed with `ft_`.
- **Part 2: Additional functions.** String helpers that are not in libc or exist there in a different form (substrings, joining, trimming, splitting, integer to string) and output functions that write to a file descriptor.
- **Part 3: Linked list.** Functions that create and manipulate a singly linked list based on the `t_list` structure.

### Library contents

#### Part 1: Libc functions

| Function | Description |
|---|---|
| `ft_isalpha` | Checks if a character is a letter |
| `ft_isdigit` | Checks if a character is a digit |
| `ft_isalnum` | Checks if a character is a letter or a digit |
| `ft_isascii` | Checks if a value is in the ASCII range (0–127) |
| `ft_isprint` | Checks if a character is printable (32–126) |
| `ft_strlen` | Returns the length of a string |
| `ft_memset` | Fills memory with a byte value |
| `ft_bzero` | Fills memory with zeros |
| `ft_memcpy` | Copies `n` bytes from one memory area to another |
| `ft_memmove` | Copies `n` bytes, safe for overlapping areas |
| `ft_strlcpy` | Size-bounded string copy, always NUL-terminated |
| `ft_strlcat` | Size-bounded string concatenation |
| `ft_toupper` | Converts a lowercase letter to uppercase |
| `ft_tolower` | Converts an uppercase letter to lowercase |
| `ft_strchr` | Finds the first occurrence of a character in a string |
| `ft_strrchr` | Finds the last occurrence of a character in a string |
| `ft_strncmp` | Compares up to `n` characters of two strings |
| `ft_memchr` | Finds a byte in a memory area |
| `ft_memcmp` | Compares two memory areas |
| `ft_strnstr` | Finds a substring within the first `len` characters |
| `ft_atoi` | Converts a string to an `int` |
| `ft_calloc` | Allocates zero-initialised memory |
| `ft_strdup` | Returns a newly allocated copy of a string |

#### Part 2: Additional functions

| Function | Description |
|---|---|
| `ft_substr` | Returns a substring starting at `start`, at most `len` characters |
| `ft_strjoin` | Returns a new string made of `s1` followed by `s2` |
| `ft_strtrim` | Removes characters from `set` at the start and end of a string |
| `ft_split` | Splits a string by a delimiter into a NULL-terminated array of strings |
| `ft_itoa` | Converts an `int` to a newly allocated string |
| `ft_strmapi` | Creates a new string by applying a function to each character |
| `ft_striteri` | Applies a function to each character of a string in place |
| `ft_putchar_fd` | Writes a character to a file descriptor |
| `ft_putstr_fd` | Writes a string to a file descriptor |
| `ft_putendl_fd` | Writes a string followed by a newline to a file descriptor |
| `ft_putnbr_fd` | Writes an integer to a file descriptor |

#### Part 3: Linked list

All list functions use this structure, declared in `libft.h`:

```c
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;
```

| Function | Description |
|---|---|
| `ft_lstnew` | Creates a new node |
| `ft_lstadd_front` | Adds a node at the beginning of a list |
| `ft_lstsize` | Counts the nodes of a list |
| `ft_lstlast` | Returns the last node of a list |
| `ft_lstadd_back` | Adds a node at the end of a list |
| `ft_lstdelone` | Frees one node and its content |
| `ft_lstclear` | Frees a whole list and sets the list pointer to NULL |
| `ft_lstiter` | Applies a function to the content of every node |
| `ft_lstmap` | Creates a new list by applying a function to every node's content |

## Instructions

### Requirements

- A C compiler (`cc`) and `make`
- A Unix-like system (Linux or macOS)

### Building the library

Clone the repository and run `make` at its root:

```bash
make
```

This compiles every source file with `-Wall -Wextra -Werror` and creates `libft.a` at the root of the repository.

Other Makefile rules:

| Rule | Effect |
|---|---|
| `make` / `make all` | Builds `libft.a` |
| `make clean` | Removes the object files (`.o`) |
| `make fclean` | Removes the object files and `libft.a` |
| `make re` | Runs `fclean` and then rebuilds everything |

### Using the library

Include the header in your code:

```c
#include "libft.h"
```

Then compile your program together with the library:

```bash
cc -Wall -Wextra -Werror main.c -L. -lft -o my_program
```

Example:

```c
#include "libft.h"

int	main(void)
{
	char	**words;
	int		i;

	words = ft_split("hello world 42", ' ');
	i = 0;
	while (words && words[i])
	{
		ft_putendl_fd(words[i], 1);
		free(words[i]);
		i++;
	}
	free(words);
	return (0);
}
```

## Resources

### References

- Linux man pages for the original functions: `man 3 strlen`, `man 3 memmove`, `man 3 strlcpy`, `man 3 atoi`, and so on
- [The C Programming Language](https://en.wikipedia.org/wiki/The_C_Programming_Language), Brian W. Kernighan and Dennis M. Ritchie
- [GNU Make Manual](https://www.gnu.org/software/make/manual/make.html)
- [cppreference: C standard library](https://en.cppreference.com/w/c)
- [Linked list (Wikipedia)](https://en.wikipedia.org/wiki/Linked_list)
- The 42 Norm and the Libft subject (version 19.3)

### Use of AI

I used an AI assistant (Claude) during this project as a tutor and reviewer:

- **Explanations:** what each function does, with concrete input and output examples, and the underlying concepts (pointers and pointer arithmetic, `'\0'`, `size_t`, `unsigned char`, `malloc`/`free`, function pointers, linked lists, `t_list **`).
- **Code review and debugging:** I wrote most functions myself and asked the AI to review them. It pointed out bugs (for example `=` instead of `==`, missing `'\0'` handling, uninitialised variables, `return (NULL)` in `void` functions) and Norm issues, and ran compilation and AddressSanitizer tests to check behaviour and memory leaks.
- **Parts written with AI help:** some functions or parts of them were written with the AI and then explained to me line by line before I kept or rewrote them: `ft_strlcat`, `ft_strtrim`, the final fixes of `ft_lstclear`, and `ft_lstmap`. The AI also helped fix the Makefile and `libft.h` (include formatting, missing prototypes, alignment).
- **Documentation:** this README and a personal study document were drafted with AI and reviewed by me.

All the code in this repository was reviewed and understood by me, and I can explain every function.
