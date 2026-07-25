*This project has been created as part of the 42 curriculum by atakata*

## Description

**The goal of this project is to code a function in C that, when called in a loop, is able to read a text file line by line through a File Descriptor (fd), returning only the current read line until it encounters a newline character (\n) or the End of File (\0).**

## Key Technical Challenges Solved:
*	**Static Memory Management:** Correct usage of static variables to retain and preserve information between consecutive function calls.
*	**Dynamic Pointer Manipulation:** Meticulous allocation (malloc), joining, trimming, and freeing (free) of memory to prevent memory leaks or memory access errors (segmentation faults/invalid reads).
*	**Buffer Size Independence:** The code was engineered to work flawlessly with any BUFFER_SIZE defined at compilation time (ranging from 1 to massive values like 10,000,000).

*   **Language:** C
*   **Norminette:** Compliant with 42 code standard.
*   **Memory Management:** No leaks allowed.


## Function List

## Functions Overview

*	***get_next_line(int fd):*** The core function of the project. It validates the input parameters (fd and BUFFER_SIZE), manages the reading flow using the static variable, extracts the current line to be returned, and updates the remaining content for the subsequent call.
*	***get_read(int fd, char *stash):*** Performs the raw file reading using the read() system call. It temporarily allocates a buffer based on the BUFFER_SIZE, reads the characters from the file inside a loop, and concatenates them into the stash until a \n character is found or EOF is reached.
*	***get_joinfree(char *stash, char *buffer):*** A utility helper function that joins the previously read content (stash) with the newly read content (buffer). It ensures that the old memory of the stash is freed (free) immediately after concatenation to avoid memory leaks.

*	**Utility Functions** (get_next_line_utils.c / get_next_line_utils_bonus.c)
*	***ft_calloc(size_t str, size_t size)***: Dynamically allocates a block of memory using malloc and fills all its bytes with the null character (\0). It ensures that newly created strings start completely clean in memory.
*	***ft_strjoin(char *str1, char *str2):*** Measures the lengths of two strings and creates a new, dynamically allocated string containing the fusion of str1 and str2.
*	***ft_strchr(const char *str, int search):*** Searches for the first occurrence of a specific character (in this project, the \n) within a string. It is used to determine when the reading loop inside get_read should stop.
*	***ft_substr(char const *str, unsigned int start, size_t len):*** Extracts and returns a specific segment from a string. It is used at two vital moments: to isolate the line to be returned to the user, and to isolate what remains in the stash after the \n. (It includes a critical boundary check to avoid invalid reads if the start index exceeds the actual size of the original string).

## Instructions

### Prerequisites
You will need a C compiler (`gcc` or `clang`) and `make` installed.

### Compilation
Clone the repository and run 

### Integrating into your project
To use Get Next Line in your next 42 projects, include the header in your C files and compile with the library flag:

```c
#include "get_next_line.h"
```

```bash
cc main.c -L. -lft
```


## Resources
The following resources were used to better understand the requirements of the project:
* Official manuals
* Peer discussions and reviews

## Testing and AI Usage

### Unit Testing
This library was rigorously validated using the **Tripouille** tester to catch edge cases, memory leaks, and segmentation faults, ensuring absolute stability before peer evaluations.

## AI Usage
During the development of this project, Artificial Intelligence was integrated as a tool for technical co-piloting and code review, acting in three main areas:
*	***Valgrind Report Analysis:*** AI was utilized to interpret memory error logs (Invalid read of size 1), decoding the physical address indicated and helping identify the conditional short-circuit issue in the while loop of the ft_substr function.
*	***Corner Case Prevention:*** Assisted in mapping critical and hidden scenarios within the 42 grading system, such as code behavior on files without a trailing newline (no_nl), integer underflows, and reading beyond null-terminated strings.
*	***Architecture Refactoring (Bonus):*** Guided the conceptual transition from the mandatory code to the bonus implementation, helping to model the logic of the static array of pointers and adjusting the matrix access syntax (stash[fd][i]) without violating strict Norm rules.
