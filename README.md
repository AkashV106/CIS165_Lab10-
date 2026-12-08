# CIS165_Lab10-


## Initial Plan

**Program 1 (array_min_max.cpp):** Start with an integer array named `values` of
SIZE = 5 elements, filled using rand() in a for loop. The random range is 1 to 10
(MIN = 1, MAX = 10). There is no user input. After the array is filled, `smallest`
and `largest` both start as values[0]. A second for loop starting at index 1 checks:
if values[i] < smallest, smallest becomes values[i]; if values[i] > largest, largest
becomes values[i]. Output: the array, then the smallest and largest with labels.

**Program 2 (count_less.cpp):** Start with a constant SIZE = 10 and a ten-element
array filled using rand() in a for loop. The random range is 1 to 150 (MIN = 1,
MAX = 150). Ask the user for an integer target. Set `count` to 0, then loop through
the array and add 1 whenever numbers[i] < target (strictly less, so a value equal to
the target is excluded). Output: the array, the target, and the count, each labeled.

## Compile and Run

```
g++ -std=c++17 -Wall -Wextra array_min_max.cpp -o array_min_max
./array_min_max

g++ -std=c++17 -Wall -Wextra count_less.cpp -o count_less
./count_less
```
[Edit if you used OnlineGDB: select C++17, run one program at a time.]

## Test Records

For the fixed-data tests I temporarily replaced the rand() loop with the array shown
and left the processing logic unchanged. I worked out each expected result before running.

| Test | Starting data | Expected | Actual | Match? |
|---|---|---|---|---|
| P1 mixed | [8,3,12,3,6] | smallest 3, largest 12 | smallest 3, largest 12 | Yes |
| P1 negatives | [-8,-3,-12,-3,-6] | smallest -12, largest -3 | smallest -12, largest -3 | Yes |
| P1 all same | [5,5,5,5,5] | smallest 5, largest 5 | smallest 5, largest 5 | Yes |
| P1 extra | [1,2,3,4,5] | smallest 1, largest 5 | smallest 1, largest 5 | Yes |
| P2 target 10 | [8,10,125,17,50,5,13,138,87,90], 10 | 2 (8 and 5; 10 excluded) | 2 | Yes |
| P2 target 0 | same array, 0 | 0 | 0 | Yes |
| P2 target 200 | same array, 200 | 10 | 10 | Yes |
| P2 extra | same array, 125 | 8 (125 and 138 excluded) | 8 | Yes |

**Extra tests explained:** P1 [1,2,3,4,5] puts the minimum at index 0 and the maximum at
the last index, so it checks that the search loop starting at 1 still finds the largest
value at the end and that the starting value values[0] is handled correctly. P2 with
target 125 checks that a value equal to the target is excluded by `<` while larger
values are skipped.

**Final random runs (rand() restored):**

| Program | Actual array | Expected (worked out by hand) | Actual output | Match? |
|---|---|---|---|---|
| P1 | 5, 2, 6, 8, 3 | smallest 2, largest 8 | smallest 2, largest 8 | Yes |
| P2 (target 67) | 13, 74, 124, 67, 12, 145, 47, 85, 15, 64 | 5 (13, 12, 47, 15, 64; the 67 is excluded) | 5 | Yes |

**Correction:** While restructuring Program 1, I accidentally started the populate and
print loops at i = 1. The printed array showed only four numbers because index 0 was
never assigned. I changed both loops back to start at 0 and reran; all five values
printed. Only the search loop may start at 1.

**Restored after testing:** I removed the fixed test arrays and put the rand()
population loops back in both files. [Keep this next sentence only if true:] I
recompiled and reran both final files before the final commit.

## Explanations

**Why should minimum and maximum start with an actual array element?** If they start
at a made-up number like 0, the result can be wrong. With all negative values,
`largest` would stay 0, which is not in the array. An actual element is always a valid
starting point no matter what the range is.

**How do your for-loop bounds match the array sizes?** Every loop uses `i < SIZE`, so it
covers indexes 0 to SIZE - 1, exactly the valid indexes. The populate and print loops
start at 0 so every element is filled and shown. The search loop in Program 1 starts at
1 because index 0 is already stored in smallest and largest, so comparing it to itself
would change nothing.

**Why does the count use `<` rather than `<=`, and when is the counter initialized?**
The assignment says strictly less than, so a value equal to the target must not count
(for example, 10 with target 10, or 67 in my random run). `count` is set to 0 before the
loop so it starts clean and only increases inside the loop.

**What do your zero-match, all-match, and repeated-value tests check?** Target 0 checks
that nothing is counted and the counter stays 0. Target 200 checks that every element
is counted. The all-5s test checks that repeated values don't break the comparisons,
since no value is strictly smaller or larger than the starting value.
