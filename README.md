*This activity has been created as part of the 42 curriculum by dgvimrad, smakushy.*

# push_swap

## Description

`push_swap` sorts a list of integers using two stacks, `a` and `b`, and a limited set of operations:

| Operation | Effect |
|---|---|
| `sa` / `sb` / `ss` | swap the first two elements of `a` / `b` / both |
| `pa` / `pb` | take the top of `b` and put it on `a` / take the top of `a` and put it on `b` |
| `ra` / `rb` / `rr` | rotate `a` / `b` / both up by one (first becomes last) |
| `rra` / `rrb` / `rrr` | rotate `a` / `b` / both down by one (last becomes first) |

The program prints the sequence of operations that sorts stack `a` in ascending order, with the smallest number on top. The goal is to use as few operations as possible.

The binary contains four strategies (simple O(n²), medium O(n√n), complex O(n log n) and adaptive). Before sorting, it measures the **disorder** of the input and the adaptive strategy uses it to choose a method.

## Instructions

### Compilation

```bash
make        # builds libft and push_swap
make clean  # removes object files
make fclean # removes object files and the binary
make re     # full rebuild
```

### Usage

```bash
./push_swap [--simple | --medium | --complex | --adaptive] [--bench] <numbers>
```

- Numbers can be passed as separate arguments (`3 2 1`) or in one string (`"3 2 1"`).
- With no strategy flag, `--adaptive` is used.
- `--bench` prints statistics to `stderr` after sorting: disorder, strategy name and complexity class, total number of operations, and the count of each operation.
- On invalid input (non-integer, out of `int` range, duplicate, unknown flag) the program prints `Error` on `stderr`.
- With no arguments the program prints nothing.

### Examples

```bash
./push_swap 2 1 3 6 5 8
./push_swap --complex 5 4 3 2 1

ARG="4 67 3 87 23"; ./push_swap $ARG | ./checker_Mac $ARG

ARG=$(python3 -c "import random; print(*random.sample(range(1, 10001), 500))")
./push_swap $ARG | wc -l
./push_swap --bench $ARG 2>&1 >/dev/null
```

## Implementation overview

- **Data structure:** each stack is a doubly linked list (`t_node`) with pointers to its first and last node and its size. All operations are O(1).
- **Indexing:** after parsing, every value receives an `index` = its rank in sorted order (`0 … n-1`). All algorithms work with these indexes instead of raw values, so ranges are always contiguous and pivots and chunk limits can be calculated directly.
- **Disorder:** the number of inverted pairs divided by the total number of pairs, measured before any operation. `0` means sorted and `1` means reverse sorted.
- **Small inputs:** 2, 3 and up to 5 elements have dedicated routines (at most 2 operations for 3 elements, at most 12 for 5).
- **Operation counting:** every operation increments a counter in the program context, which the `--bench` output uses.

## Algorithms

All complexity classes below are measured in **number of push_swap operations**, as the subject requires.

### Simple, O(n²): Turk algorithm (`--simple`)

1. Push two elements to `b`.
2. For every element still in `a`, compute how many rotations it would take to bring it to the top of `a` and to bring its target position (the next smaller index) to the top of `b`. Combined rotations (`rr`, `rrr`) are counted once.
3. Push the cheapest element, and repeat until 3 elements remain in `a`.
4. Sort the last 3 and push everything back, rotating `a` so each element lands in its place.
5. Rotate `a` until the minimum is on top.

**Complexity:** each of the `n` insertions needs at most O(n) rotations, so the upper bound is O(n²) operations. Choosing the cheapest move lowers the real number a lot, and on nearly sorted input most moves cost very little. Extra space: O(1) besides the stacks.

### Medium, O(n√n): chunk sort (`--medium`)

1. Choose a window size `k ≈ √n` (scaled by a constant).
2. Go through `a`, using a counter `i` that starts at 0:
   - if the top index is ≤ `i`: `pb`, `rb`, `i++`
   - if the top index is ≤ `i + k`: `pb`, `i++`
   - otherwise: `ra`
3. Push back from `b` to `a`, each time rotating `b` (in the shorter direction) until the largest index is on top, then `pa`.

**Complexity:** in phase 2, an element is rotated past at most O(k) times before its window arrives, and in phase 3 the largest element is never further than about `k` positions from the top of `b`. Each of the `n` elements therefore costs O(√n) operations, so the total is O(n√n).

### Complex, O(n log n): quicksort on two stacks (`--complex`)

Two mutually recursive functions sort a **segment**: the top `len` elements of a stack, whose indexes are the contiguous range `[min, min + len - 1]`.

- Because the range is contiguous, the median is known without searching: `pivot = min + len / 2`.
- `quick_a(len, min)` works on the top of `a`:
  1. Base cases: `len ≤ 1` is already sorted; `len == 2` gets one `sa` if needed.
  2. `partition_a`: push every index `< pivot` to `b` (exactly `len / 2` elements) and rotate the others. If the segment is not the whole stack, undo the rotations with `rra`.
  3. Recurse: `quick_a(len - len / 2, pivot)` for the larger half that stayed in `a`, then `quick_b(len / 2, min)` for the smaller half in `b`.
- `quick_b(len, min)` mirrors it on `b`: it sends indexes `≥ pivot` to `a`, and its base cases push the elements back to `a` in order (`pa`, or `sb` + `pa` + `pa`).

The order of the recursive calls makes the result correct. The larger half is sorted first, and then the smaller half is placed on top of it.

**Complexity:** each partition splits a segment exactly in half, so the recursion depth is ⌈log₂ n⌉. At each depth level every element is pushed or rotated a constant number of times (rotate and rotate back). Total: O(n log n) operations. Extra space: O(log n) recursion depth.

### Adaptive (`--adaptive`, default)

The strategy is chosen from the disorder measured before sorting:

| Disorder | Method | Class | Reason |
|---|---|---|---|
| `< 0.2` | Turk | O(n²) | The input is almost sorted. Most elements already have their target position close by, so cheapest-move insertion needs very few rotations. |
| `0.2 – 0.5` | Chunk sort | O(n√n) | Medium disorder: chunk pushing gives a stable cost with little overhead. |
| `≥ 0.5` | Quicksort | O(n log n) | Heavy disorder: the guaranteed O(n log n) bound matters most here. |

The thresholds follow the complexity targets of the subject. Each regime uses the method whose upper bound matches its class.

### Measured results (random input)

| Strategy | 100 numbers | 500 numbers |
|---|---|---|
| Simple (Turk) | ~520 | ~5000 |
| Medium (chunk) | TODO | TODO |
| Complex (quicksort) | ~720 | ~5300 |

## Resources

- 42 push_swap subject and evaluation scale
- Sorting algorithms: [Quicksort](https://en.wikipedia.org/wiki/Quicksort), [Bucket sort](https://en.wikipedia.org/wiki/Bucket_sort), [Big O notation](https://en.wikipedia.org/wiki/Big_O_notation)
- [Inversion (discrete mathematics)](https://en.wikipedia.org/wiki/Inversion_(discrete_mathematics)), the basis of the disorder metric

### Use of AI

AI (Claude) was used as a tutor and reviewer:

- **Explanations:** how quicksort can be adapted to two stacks, why `min + len / 2` is the median of a segment, integer division, and the difference between working with values and with indexes.
- **Code review:** finding bugs in our own drafts of `partition_a`, `quick_a`, `partition_b` and `quick_b` (for example, comparing `value` instead of `index`, and keeping a stale node pointer after `pb` / `ra`), and fitting functions to the Norm. In a few places it showed a corrected version of a function, which we checked and understand.
- **Testing:** commands for generating random inputs, plus a review of operation counts, compilation and Norm errors.
- **Documentation:** a first draft of this README, which we reviewed and edited.

All code was written, tested and is understood by both learners.

## Contributions

- **dgvimrad:** complex strategy (quicksort: `partition_a`, `quick_a`, `partition_b`, `quick_b`), TODO
- **smakushy:** medium strategy (chunk sort), TODO
- **Together:** TODO (parsing, stack operations, Turk algorithm, adaptive selection, benchmark mode)
