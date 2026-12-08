**Tools:** I used Claude (Anthropic) as a tutor. It questioned my plan, taught me how to read and trace code, and helped me find and fix errors.

**One decision:** I first set smallest = MAX and largest = 0, which only works because
I know the random range. After being questioned, I changed both to start from values[0]
and began the search loop at i = 1. I kept my own named constants (SIZE, MIN, MAX). I
also dropped my claim that i = 1 "saves time complexity": it is still O(n) and only
skips one pointless comparison.

**A specific check:** After I moved i = 1 into the populate and print loops, my output
showed only four numbers. Tracing showed index 0 never got a value. I changed those
loops back to 0 and all five numbers printed, which showed the shortcut only belongs
in the search loop. In my final Program 2 run the array was 13, 74, 124, 67, 12, 145,
47, 85, 15, 64 with target 67. I counted by hand 13, 12, 47, 15, 64 = 5, and the
program printed 5.

**Learning:** I can now explain why min/max start from an array element and why `<`
differs from `<=`. I still need to practice writing Program 2-style code from scratch
and designing my own test cases without help.
