# C Basics

## About

This repository contains my efforts and attempts at learning C and trying out various syntaxes and methods in the same. It is for anyone learning C who wants to read beginner-level examples of pointers, structures, memory allocation, stacks, queues and linked lists.

**Tech stack:** C.

**Live site:** none. This is a code-only repository.

## Folders

| Path | What is inside |
|---|---|
| `CSE labs/` | Weekly lab exercises |
| `dsa/`, `struct/`, `struct.c` | Structures and data structure basics |
| `pointer/`, `struct_pointer/`, `arr_of_pointers/` | Pointers |
| `malloc calloc/` | Dynamic memory allocation |
| `stackbasic/`, `stacks_using_linkedlist/`, `stack2.c`, `stack_utils.h` | Stacks |
| `queues using linkedlists/`, `doubly_ended_queues_using_linkedlists/` | Queues and double-ended queues |
| `linked list/`, `linkedlist/`, `linkedlists_queues_stacks/` | Linked lists |
| `search_and_delete/`, `test1/` | Searching, deleting and removing duplicates |
| `palindrome_stack/` | Palindrome check using a stack |

## Run

You need a C compiler such as GCC. Each program is separate, so compile the one you want:

```
gcc "palindrome_stack/main.c" -o program
./program
```

On Windows PowerShell, run `.\program.exe`. The `.cbp` files open the matching folder as a Code::Blocks project.

## Quality

These are learning programs kept mostly as written. Every `.c` file passes a GCC syntax check, but not all of them have been tested for correct results.
