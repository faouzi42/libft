*This project has been created as part of the 42 curriculum by yfaouzi.*

# Libft

## Description

**Libft** is my first project in the 42 curriculum: a personal C library that
reimplements a set of standard libc functions, plus extra utility functions
for strings, memory, output and linked lists. The goal is to understand how
these functions work internally (memory handling, pointers, edge cases) and
to build a reusable library for later projects.

### The library is split into:

#### Part 1 - libc functions
Reimplementations of standard C functions with the same behavior as the originals.

**Character checks and conversion**
| Function | Description |
|---|---|
| `ft_isalpha` | Checks if a character is a letter |
| `ft_isdigit` | Checks if a character is a digit (0-9) |
| `ft_isalnum` | Checks if a character is a letter or a digit |
| `ft_isascii` | Checks if a character is in the ASCII range (0-127) |
| `ft_isprint` | Checks if a character is printable |
| `ft_toupper` | Converts a lowercase letter to uppercase |
| `ft_tolower` | Converts an uppercase letter to lowercase |

**Memory functions**
| Function | Description |
|---|---|
| `ft_memset` | Fills a block of memory with a given byte |
| `ft_bzero` | Sets a block of memory to zero |
| `ft_memcpy` | Copies n bytes between memory areas (no overlap) |
| `ft_memmove` | Copies n bytes, safe when the areas overlap |
| `ft_memchr` | Finds the first occurrence of a byte in a memory area |
| `ft_memcmp` | Compares two memory areas byte by byte |
| `ft_calloc` | Allocates zero-initialized memory |

**String functions**
| Function | Description |
|---|---|
| `ft_strlen` | Returns the length of a string |
| `ft_strchr` | Finds the first occurrence of a character in a string |
| `ft_strrchr` | Finds the last occurrence of a character in a string |
| `ft_strncmp` | Compares two strings up to n characters |
| `ft_strnstr` | Finds a substring within the first n characters of a string |
| `ft_strlcpy` | Copies a string into a size-limited buffer, always NUL-terminating |
| `ft_strlcat` | Appends a string to another within a size limit |
| `ft_strdup` | Returns a newly allocated copy of a string |

**Conversion**
| Function | Description |
|---|---|
| `ft_atoi` | Converts a string to an integer |

#### Part 2 - additional functions
Utility functions that are not in the standard libc.

**String building and modification**
| Function | Description |
|---|---|
| `ft_substr` | Returns a new string extracted from a string (start and length) |
| `ft_strjoin` | Returns a new string made by concatenating two strings |
| `ft_strtrim` | Returns a copy of a string with given characters removed from both ends |
| `ft_split` | Splits a string into an array of strings using a delimiter |
| `ft_strmapi` | Applies a function to each character (with index) and returns the new string |
| `ft_striteri` | Applies a function to each character of a string in place, with its index |

**Conversion**
| Function | Description |
|---|---|
| `ft_itoa` | Converts an integer to a newly allocated string |

**Output (file descriptors)**
| Function | Description |
|---|---|
| `ft_putchar_fd` | Writes a character to a file descriptor |
| `ft_putstr_fd` | Writes a string to a file descriptor |
| `ft_putendl_fd` | Writes a string followed by a newline to a file descriptor |
| `ft_putnbr_fd` | Writes an integer to a file descriptor |

#### Part 3 - linked lists (`t_list`)

**Creating and adding nodes**
| Function | Description |
|---|---|
| `ft_lstnew` | Creates a new list node |
| `ft_lstadd_front` | Adds a node at the beginning of the list |
| `ft_lstadd_back` | Adds a node at the end of the list |

**Inspecting the list**
| Function | Description |
|---|---|
| `ft_lstsize` | Counts the nodes in the list |
| `ft_lstlast` | Returns the last node of the list |

**Deleting nodes**
| Function | Description |
|---|---|
| `ft_lstdelone` | Frees one node's content (via a delete function) and the node itself |
| `ft_lstclear` | Deletes and frees a node and all its successors, then sets the list pointer to NULL |

**Iterating and transforming**
| Function | Description |
|---|---|
| `ft_lstiter` | Applies a function to the content of every node |
| `ft_lstmap` | Builds a new list by applying a function to each node's content, freeing everything on failure |
## Instructions

**Compilation** (requires `cc` and `make`):

	make          # builds libft.a
	make clean    # removes object files
	make fclean   # removes object files and libft.a
	make re       # fclean + make

**Usage**: include the header and link the library:

	 #include "libft.h"

	cc -Wall -Wextra -Werror main.c libft.a -o program

## Resources

- `man 3 <function>` pages for each reimplemented libc function
- *C Programming: A Modern Approach*, K. N. King
- *Head First C*, David Griffiths, Dawn Griffiths
- Peer-to-peer learning and discussions with other 1337 students
- AI chat assistants (large language models), see "Use of AI" below

**Use of AI**: AI was used to explain theoretical concepts,
clarify difficult topics, and answer questions during the learning process.
It helped me understand how things work through interactive discussions.
