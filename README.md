_This project has been created as part of the 42 curriculum by jpires-c_

# Description
This project is about creating a library of C functions, with the main purpose of being used during the 42 common core curriculum, as well as being a way to learn more about string and memory manipulation.

In the first part I reproduce some functions that range from simple checking of chars and integers to string manipulation and memory management. This was done by going to the manual page for each function to research the prototype and general behaviour of each function as it exists. I also had to search the web for more in-depth explanation of some of the functions.

The second part is about developing more functions, however, in this case there were more specific instructions about what the functions should do and their respective return values.

For the final part I had to implement functions that will interact with linked lists. Which are, as I learned during this project, essentially another way to store data, with some specific advantages, however, over a linear array in memory.

Overall this project was a great way to learn more about fundamental memory management and pointers, which at first is a simple concept to grasp but difficult to master, once more complexity and syntax is added.

### Part 1: libc re-implementations

Functions that copy the behaviour of their standard counterparts.

#### Character checks and conversion

| Function | Description |
|---|---|
| `ft_isalpha` | Returns 1 if the character is a letter (`A-Z` or `a-z`), otherwise 0. |
| `ft_isdigit` | Returns 1 if the character is a decimal digit (`0-9`), otherwise 0. |
| `ft_isalnum` | Returns 1 if the character is a letter or a digit, otherwise 0. |
| `ft_isascii` | Returns 1 if the value is a valid ASCII code (0 to 127), otherwise 0. |
| `ft_isprint` | Returns 1 if the character is printable (32 to 126), otherwise 0. |
| `ft_toupper` | Converts a lowercase letter to uppercase. Any other value is returned unchanged. |
| `ft_tolower` | Converts an uppercase letter to lowercase. Any other value is returned unchanged. |

#### String functions

| Function | Description |
|---|---|
| `ft_strlen` | Returns the number of characters in a string, not counting the terminating `'\0'`. |
| `ft_strlcpy` | Copies a string into a buffer of a given size, never writing more than `size` bytes and always null-terminating when `size > 0`. Returns the length of the source string, so truncation can be detected. |
| `ft_strlcat` | Appends a string to the end of the string already in a buffer, never exceeding `size` bytes in total. Returns the length it tried to create (the initial length of the destination, at most `size`, plus the length of the source). |
| `ft_strdup` | Returns a newly allocated copy of a string. |
| `ft_strchr` | Returns a pointer to the first occurrence of a character in a string, or `NULL`. The terminating `'\0'` is considered part of the string. |
| `ft_strrchr` | Same as `ft_strchr`, but returns the last occurrence. |
| `ft_strncmp` | Compares at most `n` characters of two strings, as `unsigned char`. Returns 0 if they are equal, or the difference between the first pair of bytes that differ. |
| `ft_strnstr` | Locates the first occurrence of a substring in a string, searching no more than `len` characters. Returns a pointer to the match, the string itself if the substring is empty, or `NULL` if not found. |

#### Memory functions

These work on raw bytes, through `unsigned char` pointers, so they handle any data, not only strings.

| Function | Description |
|---|---|
| `ft_memset` | Fills the first `n` bytes of a memory area with a given byte value. |
| `ft_bzero` | Sets the first `n` bytes of a memory area to zero. |
| `ft_memcpy` | Copies `n` bytes from a source to a destination. The areas must not overlap. |
| `ft_memmove` | Copies `n` bytes from a source to a destination, and is correct even when the areas overlap, by choosing the copy direction. |
| `ft_memchr` | Returns a pointer to the first occurrence of a byte within the first `n` bytes of a memory area, or `NULL`. |
| `ft_memcmp` | Compares the first `n` bytes of two memory areas, as `unsigned char`. Returns 0 if they are equal, or the difference between the first pair of bytes that differ. |

#### Conversion and allocation

| Function | Description |
|---|---|
| `ft_atoi` | Converts the beginning of a string to an `int`. It skips leading whitespace, accepts one optional `+` or `-` sign, then reads digits until the first non-digit. |
| `ft_calloc` | Allocates memory for `nmemb` elements of `size` bytes each, and sets it all to zero. Returns `NULL` if the multiplication would overflow or the allocation fails. If `nmemb` or `size` is 0, it returns a unique pointer that can be passed to `free`. |

### Part 2: additional functions

Functions that are not in the standard library, or that exist in a different form.

| Function | Description |
|---|---|
| `ft_substr` | Returns a new string extracted from a string, from a start index, up to a maximum length. |
| `ft_strjoin` | Returns a new string made of two strings joined together. |
| `ft_strtrim` | Returns a copy of a string with the characters of a given set removed from both ends. |
| `ft_split` | Splits a string by a delimiter character and returns a `NULL`-terminated array of new strings. |
| `ft_itoa` | Converts an `int` to a newly allocated string, including negative numbers and `INT_MIN`. |
| `ft_strmapi` | Returns a new string built by applying a function to each character and its index. |
| `ft_striteri` | Applies a function to each character of a string, in place, giving it the index and the character's address. |
| `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd` | Write a character, string, string followed by a newline, or integer to a file descriptor. |

### Linked list functions

The library defines a linked list node:

```c
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;
```

| Function | Description |
|---|---|
| `ft_lstnew` | Creates a new node. |
| `ft_lstadd_front`, `ft_lstadd_back` | Add a node at the beginning or end of a list. |
| `ft_lstsize` | Counts the nodes in a list. |
| `ft_lstlast` | Returns the last node. |
| `ft_lstdelone` | Deletes one node, freeing its content with a given function. |
| `ft_lstclear` | Deletes a node and all the following ones, and sets the list head to `NULL`. |
| `ft_lstiter` | Applies a function to the content of every node. |
| `ft_lstmap` | Builds a new list by applying a function to each content, and cleans up if an allocation fails. |

# Instructions
#### Compile the library
```bash
make all
```
#### Remove object files
```bash
make clean
```
#### Remove object files and binary library
```bash
make fclean
```
#### Remove objects and binary, and recompile
```bash
make re
```
#### Import the library to use within a project or program
```c
#include "libft.h"
```
> Make sure you have libft.h and libft.a at the root of the project you're using it, then compile with the following command:
```bash
cc -Wall -Wextra -Werror <file.c> libft.a
```


# Resources
- [CS50x Lecture 5 - Data Structures](https://www.youtube.com/watch?v=PmAI76OGE_E)
- [Linux man pages online](https://man7.org/linux/man-pages/index.html)
- [Stack Overflow](https://stackoverflow.com/)
- [Geeks for Geeks](https://www.geeksforgeeks.org/c/c-programming-language/)
- [Makefile Tutorial](https://makefiletutorial.com/)
- [W3Schools](https://www.w3schools.com/)

#### AI usage
In addition to the resources mentioned above and other online searches, I also used AI as a tutor (never to give me the actual code), to help me understand concepts, more specifically regarding memory and pointers, as well as explain me some of the functions.
