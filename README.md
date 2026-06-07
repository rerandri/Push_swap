*This project has been created as part of the 42 curriculum by rerandri and imoundhi.*

# push_swap

> Sort a stack of integers using two stacks and a limited set of operations.

---

# DESCRIPTION

**push_swap** is an algorithmic project focused on sorting data with strict constraints.

The goal of the project is to sort a stack of integers in ascending order using:

- Two stacks: **A** and **B**
- A restricted set of stack operations
- The smallest possible number of operations

Instead of directly sorting numbers like traditional algorithms, the program must output the **sequence of operations** required to transform an unsorted stack into a sorted one.

This project helps develop skills in:

- Algorithm design
- Time complexity analysis
- Optimization under constraints
- Data structure manipulation (stacks and linked lists)

The program receives integers as arguments and prints the operations required to sort them.

### LEARNER'S CONTRIBUTION ###

>***rerandri*** which created the files and functions: ` simple.c `,` medium.c `, ` adaptive.c `, ` complex.c `, ` main.c `, ` error.c `

>***imoundhi*** which created the files and functions: ` push.c `, ` swap.c `, ` reverse_rotate.c `, ` rotate.c `, ` stack_utils.c `, ` parse.c `, ` parse_utils.c `, ` ini_stack.c `, ` index_utils.c `, ` free_utils.c `, ` flags.c `

>and all the leftovers, both contributed to the creation of:
`main.c`, `Makefile`, `README.md` ,` bench.c `, ` push_swap.h `

The program selects a sorting algorithm based on the number of elements:

| disorder        | Algorithm used   |
| --------------- | ---------------- |
| < 0.2           | Selection Sort   |
| >= 0.2 && < 0.5 | Chunk-Based Sort |
| > 0.5           | Radix Sort       |

---

## Operations

| Instruction | Description                          |
| ----------- | ------------------------------------ |
| `sa`        | Swap the top two elements of stack A |
| `sb`        | Swap the top two elements of stack B |
| `ss`        | `sa` and `sb` simultaneously         |
| `pa`        | Push the top element of B onto A     |
| `pb`        | Push the top element of A onto B     |
| `ra`        | Rotate A upward (top → bottom)       |
| `rb`        | Rotate B upward (top → bottom)       |
| `rr`        | `ra` and `rb` simultaneously         |
| `rra`       | Reverse rotate A (bottom → top)      |
| `rrb`       | Reverse rotate B (bottom → top)      |
| `rrr`       | `rra` and `rrb` simultaneously       |

---
---

# Flags

| Flag         | Description                                      |
| ------------ | ------------------------------------------------ |
| `--simple`   | Force O(n²) selection sort                       |
| `--medium`   | Force O(n √n) chunk-based sort                   |
| `--complex`  | Force O(n log n) radix sort                      |
| `--adaptive` | Automatically select the best strategy (default) |
| `--bench`    | Print performance metrics to stderr              |

---

## Algorithms

### Simple Sort — Selection Sort — O(n²)

**Used for:** disorder < 0.2.

> **Why Selection Sort?**
> When the input is nearly sorted (disorder < 0.2), only a handful of elements are out of place. Selection sort pays a cost proportional to how many elements it needs to move — so on an almost-sorted stack, it produces very few operations. Its O(n²) worst case is irrelevant here because n is effectively the number of misplaced elements, not the total size. Smarter algorithms like chunk sort or radix sort have a fixed overhead that would be wasteful on inputs that barely need touching.

The simplest approach: find the minimum element in stack A, rotate it to the top, and push it to B. Repeat until A has 2–3 elements, sort those manually with `sa`/`ra`, then push everything back from B to A.

**Steps:**

1. Assign an index to each element (0 = smallest).
2. Find the element with the lowest index still in A.
3. Rotate A (using `ra` or `rra`, whichever is shorter) to bring it to the top.
4. Push it to B with `pb`.
5. Once A is sorted, push everything back with `pa`.

**Complexity:** O(n²) moves — acceptable for very small inputs.

---

### Medium Sort — Chunk-Based Sort — O(n √n)

**Used for:** disorder >= 0.2 && < 0.5.

> **Why Chunk-Based Sort?**
> At medium disorder levels the stack is neither nearly sorted nor fully scrambled — there is still exploitable local structure. Chunk sort takes advantage of this by grouping elements into ranges (chunks) and moving whole groups at once rather than hunting for individual minimums. This reduces the number of rotations dramatically compared to selection sort, while avoiding the pure mechanical pass structure of radix sort that ignores existing order entirely. The result is roughly O(n log n) real-world move counts, which hits the 42 project's target thresholds for 100-element inputs.

Divide the indexed elements into equal-sized **chunks**, push each chunk to B from smallest to largest, then pull them back to A in order.

**Steps:**

1. Assign a sorted index to every element (0 = smallest, n-1 = largest).
2. Divide indices into chunks.
3. For each chunk (from smallest indices to largest):
   - Scan A for any element belonging to the current chunk.
   - Rotate A to bring it to the top (shortest rotation), then `pb`.
   - In B, always keep the largest element of the chunk on top (use `rb` after pushing smaller ones).
4. Once all elements are in B (sorted in descending order, top = largest), push everything back to A with `pa`.

**Complexity:** ~O(n log n) in practice, roughly 700 moves for 100 elements.

---

### Complex Sort — Radix Sort — O(n log n)

**Used for:** disorder > 0.5.

> **Why Radix Sort?**
> When the stack is heavily shuffled (disorder > 0.5) there is no local structure left to exploit — every element is roughly as far from its target as any other. Chunk sort would spend too much time scanning A for the right elements. Radix sort sidesteps this entirely: it never compares values, never searches, and never rotates looking for a target. It simply routes each element left or right based on one bit at a time, guaranteeing exactly **n operations per bit pass** regardless of the initial order. With only log₂(n) passes needed, the total move count scales predictably and stays within the 42 project's limits even for 500 and 1000 elements.

Radix sort processes elements **bit by bit**, from the least significant bit (LSB) to the most significant bit (MSB). Elements are routed to B (bit = 0) or kept in A (bit = 1), then merged back. After processing all bits, A is sorted.

**Steps:**

1. Assign a normalized index (0 to n-1) to each element using `assign_indexes`.
2. Determine the number of bits needed: `bits = log2(n)`.
3. For each bit position from 0 to `bits`:
   - Iterate through all n elements of A.
   - If the current bit of the top element's index is **0** → `pb` (send to B).
   - If the current bit is **1** → `ra` (keep in A, rotate).
   - After iterating, push everything back from B to A with `pa`.
4. Repeat for the next bit.

**Why indexes?** Raw values can be negative or non-contiguous. Assigning contiguous indices from 0 to n-1 makes bitwise operations clean and reliable.

**Complexity:** O(n × b) where b = number of bits ≈ log₂(n). ~5500 moves for 500 elements, ~11000 for 1000.

```c

## How it works

1. Parse the same integer arguments as `push_swap` to initialize stack A.
2. Read each instruction.
3. Execute each instruction on the stacks.
4. After check if stack A is sorted in ascending order and stack B is empty.
   - Print `OK` if sorted correctly.
   - Print `KO` otherwise.
   - Print `Error` on invalid input (unknown instruction, bad arguments, duplicates).

## Building

The checker shares the stack and parsing logic with `push_swap`. The Makefile exposes a dedicated target:

---

# INSTRUCTIONS

## Makefile

| Target          | Description                                                     |
| --------------- | --------------------------------------------------------------- |
| `make`          | Compile the project and produce the `push_swap` executable      |
| `make re`       | Force a full recompilation — runs `fclean` then `all`           |
| `make clean`    | Remove all compiled object files (`.o`) but keep the executable |
| `make fclean`   | Remove all object files **and** the `push_swap` executable      |

```bash
make          # build
make re       # rebuild everything from scratch
make clean    # remove .o files only
make fclean   # remove .o files + executable
```

## Running

```bash
# Run
./push_swap 3 1 4 1 5 9 2 6

# Run with flags
./push_swap --simple   3 1 4              # selection sort
./push_swap --medium   3 1 4 1            # chunk-based sort
./push_swap --complex  3 1 4 1 5 9 2 6   # radix sort
./push_swap --adaptive 3 1 4 1 5 9 2 6   # choose the best algorithm automatically

# Benchmark
# Prints:
#   • The computed disorder (% with two decimals)
#   • The name of the strategy used and its theoretical complexity class
#   • The total number of operations
#   • The count of each operation type (sa, sb, ss, pa, pb, ra, rb, rr, rra, rrb, rrr)
./push_swap --bench 3 1 4 1 5 9 2 6

# Check with checker linux
./push_swap 3 1 4 2 | ./checker_linux 3 1 4 2

# Count moves
./push_swap 3 1 4 2 | wc -l
```

**Error handling:**

```bash
./push_swap        # no output (empty input)
./push_swap a b c  # Error
./push_swap 1 1 2  # Error (duplicates)
```
---

# Resources

## Documentation & References

| Topic | Link |
| ----- | ---- |
| C standard library reference | [en.cppreference.com/w/c](https://en.cppreference.com/w/c) |
| Bitwise operators in C | [cppreference — Arithmetic operators](https://en.cppreference.com/w/c/language/operator_arithmetic) |
| Two's complement & integer representation | [wikipedia.org/wiki/Two%27s_complement](https://en.wikipedia.org/wiki/Two%27s_complement) |

## Algorithms

| Algorithm | Link |
| --------- | ---- |
| Selection Sort — visualized | [visualgo.net/en/sorting](https://visualgo.net/en/sorting) |
| Radix Sort — explained | [wikipedia.org/wiki/Radix_sort](https://en.wikipedia.org/wiki/Radix_sort) |
| Radix Sort — step-by-step tutorial | [geeksforgeeks.org/radix-sort](https://www.geeksforgeeks.org/radix-sort/) |
| Sorting algorithms comparison | [bigocheatsheet.com](https://www.bigocheatsheet.com) |

## push_swap Community Resources

| Resource | Link |
| -------- | ---- |
| push_swap visualizer (browser) | [github.com/o-reo/push_swap_visualizer](https://github.com/o-reo/push_swap_visualizer) |
| push_swap tester | [github.com/gemartin99/Push-Swap-Tester](https://github.com/gemartin99/Push-Swap-Tester) |
| Medium article — chunk sort approach | [medium.com/@ayogun/push-swap](https://medium.com/@ayogun/push-swap-c1f5d2d41e97) |

---

# AI Usage

This project was developed with the assistance of AI tools (Claude by Anthropic) for specific tasks. AI was **never** used to write the core sorting logic directly — all algorithmic decisions and implementations were made and understood by the authors.

## Where AI was used

### Algorithm Understanding
AI was used as a learning tool to clarify concepts during development:
- it sorts correctly across passes.
- The relationship between normalized indexes and radix sort correctness.
- How disorder rate maps to algorithm efficiency trade-offs.

### Debugging
When facing unexpected move counts or incorrect sort outputs, AI was used to reason through edge cases — for example, off-by-one errors in the number of bit passes, and incorrect rotation direction choices in chunk sort.

### What AI was NOT used for
- Writing the actual C source code (`*.c`, `*.h`, `Makefile`).
- Choosing the algorithms — that decision came from testing and reading community resources.
- Any part of the 42 mandatory evaluation or peer-correction process.

---

# Author

*rerandri* and *imoundhi* — students at 42 Antananarivo
