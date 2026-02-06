_This activity has been created as part of the 42 curriculum by mtroude, flmonnie._

# Push_swap

## Description

Push_swap is a sorting algorithm project that challenges you to sort data on a stack with a limited set of operations, using the lowest possible number of actions. The program must calculate and display the smallest sequence of operations needed to sort a list of integers.

The project emphasizes:
- Understanding algorithmic complexity (Big-O notation)
- Implementing multiple sorting strategies
- Optimizing for different input characteristics
- Adaptive algorithm selection based on input disorder

## Instructions

### Compilation

```bash
make
```

This will compile the `push_swap` executable.

### Usage

```bash
./push_swap [--strategy] [--bench] <list of integers>
```

**Strategy flags** (optional):
- `--simple`: Force O(n²) algorithm
- `--medium`: Force O(n√n) algorithm
- `--complex`: Force O(n log n) algorithm
- `--adaptive`: Adaptive algorithm based on disorder (default)

**Benchmark flag** (optional):
- `--bench`: Display benchmark statistics on stderr after sorting

**Additional flags** (not in official subject):
- `--count`: Display only the total number of operations
- `--stats`: Display detailed operation counts

### Examples

```bash
# Basic usage (adaptive strategy)
./push_swap 2 1 3 6 5 8

# Force complex strategy
./push_swap --complex 4 67 3 87 23

# With benchmark
./push_swap --bench 4 67 3 87 23 2> bench.txt

# Pipe to checker
./push_swap 4 67 3 87 23 | ./checker 4 67 3 87 23
```

## Algorithm Explanations

### 1. Simple Algorithm (O(n²))

**Implementation**: Selection sort adaptation

**How it works**:
1. Find the minimum element in stack A
2. Rotate it to the top (using ra or rra depending on position)
3. Push it to stack B (pb)
4. Repeat until stack A is sorted
5. Push all elements back from B to A (pa)

**Complexity**: O(n²) - For each of n elements, we scan through the remaining elements to find the minimum

**Best use case**: Very small inputs (n < 10) or already nearly sorted lists

### 2. Medium Algorithm (O(n√n))

**Implementation**: Chunk-based sorting with √n buckets

**How it works**:
1. Calculate the range of values in the input
2. Divide this range into √n chunks
3. Push elements from A to B in chunks, rotating smaller values in B
4. Pull back elements from B to A by repeatedly finding the maximum
5. Rotate to bring max to top, then push to A

**Complexity**: O(n√n) - We make √n passes, each handling approximately √n elements

**Best use case**: Medium-sized inputs (10 < n < 100) with moderate disorder

### 3. Complex Algorithm (O(n log n))

**Implementation**: Radix sort (LSD - Least Significant Digit)

**How it works**:
1. Index all elements by their sorted position (0 to n-1)
2. Calculate the number of bits needed (log₂(n))
3. For each bit position from LSB to MSB:
   - Push elements with bit=0 to stack B
   - Rotate elements with bit=1 in stack A
   - Push all elements back from B to A
4. After processing all bits, stack A is sorted

**Complexity**: O(n log n) - We make log₂(n) passes, each processing n elements exactly once

**Best use case**: Large inputs (n ≥ 100) or highly disordered lists

### 4. Adaptive Algorithm (Custom Design)

**Implementation**: Disorder-based strategy selection

**How it works**:
1. Calculate the disorder metric before any operations
   - Disorder = (number of inversions) / (total pairs)
   - Ranges from 0.0 (perfectly sorted) to 1.0 (reverse sorted)

2. Select strategy based on disorder thresholds:
   - **disorder < 0.2**: Use Medium (O(n√n))
     - Low disorder means mostly sorted, medium is efficient enough
   - **0.2 ≤ disorder < 0.5**: Use Medium (O(n√n))
     - Moderate disorder, chunk-based approach is optimal
   - **disorder ≥ 0.5**: Use Complex (O(n log n))
     - High disorder requires the most efficient algorithm

**Rationale**:
- For low disorder (< 0.2), the input is mostly sorted. The medium algorithm is fast enough and simpler than complex.
- For moderate disorder (0.2-0.5), the chunk-based approach of medium performs well without the overhead of radix indexing.
- For high disorder (≥ 0.5), we need the guaranteed O(n log n) performance of radix sort.

**Complexity targets**:
- Low disorder: Effectively O(n√n)
- Medium disorder: O(n√n)
- High disorder: O(n log n)

## Performance Benchmarks

According to the project requirements:

**For 100 random numbers:**
- ✓ Pass: < 2000 operations
- ✓ Good: < 1500 operations
- ✓ Excellent: < 700 operations

**For 500 random numbers:**
- ✓ Pass: < 12000 operations
- ✓ Good: < 8000 operations
- ✓ Excellent: < 5500 operations

## Available Operations

- `sa`: Swap first 2 elements of stack A
- `sb`: Swap first 2 elements of stack B
- `ss`: sa and sb simultaneously
- `pa`: Push top of B to A
- `pb`: Push top of A to B
- `ra`: Rotate A up (first becomes last)
- `rb`: Rotate B up
- `rr`: ra and rb simultaneously
- `rra`: Reverse rotate A (last becomes first)
- `rrb`: Reverse rotate B
- `rrr`: rra and rrb simultaneously

## Project Structure

```
push_swap/
├── main.c              # Entry point and strategy selection
├── parsing.c           # Argument parsing and validation
├── parsing_utils.c     # Parsing helper functions
├── sort_simple.c       # O(n²) sorting algorithm
├── sort_medium.c       # O(n√n) sorting algorithm
├── sort_complex.c      # O(n log n) sorting algorithm (radix sort)
├── ops_print.c         # Operation functions (sa, sb, pa, pb)
├── ops_print_2.c       # Operation functions (ra, rb, rra, rrb)
├── bench.c             # Benchmark mode implementation
├── utils.c             # Utility functions (find_min, find_max, compute_disorder)
├── swap.c              # Swap operations (swap, ss)
├── rotate.c            # Rotate operations (rotate, reverse_rotate, rr, rrr)
├── push.c              # Push operation
├── memory.c            # Memory management
├── libft_func_1.c      # Libft functions
├── libft_func_2.c      # Libft functions
├── libft_split.c       # String splitting
└── push_swap.h         # Header file
```

## Resources

! No AI was used in the making of this project.

### Classic References
- Donald Knuth - "The Art of Computer Programming, Vol. 3: Sorting and Searching"
- [Big-O Cheat Sheet](https://www.bigocheatsheet.com/)
- [Sorting Algorithms Visualizations](https://www.toptal.com/developers/sorting-algorithms)
- [Radix Sort Explained](https://www.cs.usfca.edu/~galles/visualization/RadixSort.html)

## Authors

- **mtroude** - Algorithm implementation, adaptive strategy, benchmarking
- **flmonnie** - Radix sort, parsing, operations

## License

This project is part of the 42 school curriculum.
