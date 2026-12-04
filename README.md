_This project has been created as part of the 42 curriculum by jpires-c_

# Description
This project is about creating a library of C functions, with the main purpose of being used during the 42 common core curriculum, as well as being a way to learn more about string and memory manipulation.

In the first part I reproduce some functions that range from simple checking of chars and integers to string manipulation and memory management. This was done by going to the manual page for each function to research the prototype and general behaviour of each function as it exists. I also had to search the web for more in-depth explanation of some of the functions.

The second part is about developing more functions, however, in this case there were more specific instructions about what the functions should do and their respective return values.

For the final part I had to implement functions that will interact with linked lists. Which are, as I learned during this project, essentially another way to store data, with some specific advantages, however, over a linear array in memory.

Overall this project was a great way to learn more about fundamental memory management and pointers, which at first is a simple concept to grasp but difficult to master, once more complexity and syntax is added.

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
> Make sure you have libft.h and libft.a at the root the project you're using it, then compile with the following command:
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
