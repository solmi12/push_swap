# push_swap
This project has been created by msoulmi and yichow as part of the 42 curriculum core in 2026 - 2027

## Description
The goal of this project is to sort data on 2 stacks, a & b, with a limited set of instructions, using
the lowest possible number of actions. We manipulate various
types of algorithms and choose the most appropriate solution (out of many) for
optimized data sorting.

All functions are written strictly in accordance with the 42 Norm, without global variables, and compiled with `-Wall -Wextra -Werror`.


## Detailed Description

### Part 1: Operations

* **Operation type*
  * op_sa - (swap a) Swap the first two elements at the top of stack a.
            Do nothing if there is only one or no elements.
  * op_sb - (swap b) Swap the first two elements at the top of stack b.
            Do nothing if there is only one or no elements.
  * op_ss - sa and sb at the same time.
  * op_pa - (push a) Take the first element at the top of b and put it at the top of a.
            Do nothing if b is empty.
  * op_pb - (push b) Take the first element at the top of a and put it at the top of b.
            Do nothing if a is empty.
  * op_ra - (rotate a): Shift up all elements of stack a by one.
            The first element becomes the last one.
  * op_rb - (rotate b): Shift up all elements of stack b by one.
            The first element becomes the last one.
  * op_rr - ra and rb at the same time.
  * op_rra - (reverse rotate a): Shift down all elements of stack a by one.
            The last element becomes the first one.
  * op_rrb - (reverse rotate b): Shift down all elements of stack b by one.
            The last element becomes the first one.
  * op_rrr - rra and rrb at the same time.

### Part 2: Preprocessing - disorder
Before running a algorithm for updating the sequence of a series of numbers in the stack, the measure of disorder has to be considered first. 
Disorder is a number between 0 and 1 that tells how far your initial
stack a is from being sorted. If the numbers are already in the right order, the disorder is 0. If they are in the worst
possible order, the disorder is 1. Anything in between means your stack is partly sorted,
To calculate it, you can think of looking at all the possible pairs of numbers in the stack.
Each time a bigger number appears before a smaller one, that pair counts as a mistake.
The more mistakes you have, the closer the disorder is to 1


### Part 3: Custom adaptive algoritm
Custom adaptive algoritm
Depend on the calculate disorder value, different algorithm is used to handle it.
0.0 <= 0.2              - sort_simple 
0.2 =< 0.5 (exclusive)  - sort_medium
=> 0.5                  - sort_complex
---

### Part 3: Linked List Functions
Functions to create, traverse, modify, and free singly linked lists using the `t_list` structure defined in `libft.h`:

typedef enum e_strategy
{
	STRAT_ADAPTIVE,
	STRAT_SIMPLE,
	STRAT_MEDIUM,
	STRAT_COMPLEX
}	t_strategy;

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
	struct s_node	*prev;
}	t_node;

typedef struct s_stack
{
	t_node	*top;
	int		size;
}	t_stack;

typedef struct s_bench
{
	int		enabled;
	double	disorder;
	char	*strat_name;
	char	*complexity;
	size_t	total_ops;
	size_t	sa;
	size_t	sb;
	size_t	ss;
	size_t	pa;
	size_t	pb;
	size_t	ra;
	size_t	rb;
	size_t	rr;
	size_t	rra;
	size_t	rrb;
	size_t	rrr;
}	t_bench;

typedef struct s_ps
{
	t_stack		a;
	t_stack		b;
	t_strategy	strategy;
	t_bench		bench;
	int			silent;
}	t_ps;

## Instructions
a. Prerequisites
	Install a C compiler (cc / gcc / clang)
	Install GNU make and ar archiver
	Check with ar --version and make --version

b. Compilation
	Clone the repository and run make at the root of the project to compile the static library libft.a:
	Bash

	git clone <your-repo-url> libft
	cd libft
	make

c. Makefile Rules

    make or make all — Compiles all mandatory .c source files into .o object files and archives them into libft.a.

    make clean — Removes all generated .o object files.

    make fclean — Removes all .o object files and the compiled libft.a archive.

    make re — Performs a full recompilation (fclean followed by all).

## Resources
The following tools and information are used in the project development.

Websites:
GeeksforGeeks
https://stackoverflow.com/

AI: (Used for checking my logic and understanding the abstract concepts.)
https://cs50.ai/chat


Youtube:
https://www.youtube.com/watch?v=OaG81sDEpVk

Testing:
Community Unit Testers:
Francinette
https://github.com/xicodomingues/francinette



