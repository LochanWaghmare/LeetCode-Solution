# LeetCode Solutions

C++ solutions for practicing algorithms and data structures. Each C++ file contains a LeetCode `Solution` class.

## Solutions

| Problem | File | Approach | Time | Extra space |
| --- | --- | --- | --- | --- |
| [Two Sum](https://leetcode.com/problems/two-sum/) | [TwoSum.cpp](Arrays/TwoSum.cpp) | Hash map of values to indices | O(n) average | O(n) |
| [Add Two Numbers](https://leetcode.com/problems/add-two-numbers/) | [Add_Two_Number.cpp](Linked%20list/Add_Two_Number.cpp) | Digit-by-digit addition with carry | O(max(m, n)) | O(1) excluding result |
| [Reverse Linked List](https://leetcode.com/problems/reverse-linked-list/) | [Reverse_Linked_List.cpp](Linked%20list/Reverse_Linked_List.cpp) | Iteratively reverses pointers | O(n) | O(1) |
| [Palindrome Number](https://leetcode.com/problems/palindrome-number/) | [Palindrome_Number.cpp](Math/Palindrome_Number.cpp) | Reverses half the digits | O(log n) | O(1) |
| [Valid Parentheses](https://leetcode.com/problems/valid-parentheses/) | [Valid_Parentheses.cpp](Stack/Valid_Parentheses.cpp) | Stack of opening brackets | O(n) | O(n) |

## Using the solutions

Open the corresponding LeetCode problem and paste its C++ solution into the editor. LeetCode supplies the `ListNode` definition for linked-list problems.

## C practice examples

Earlier standalone C examples are kept separately in [C Examples](C%20Examples). Compile each one individually with a C compiler.

```sh
gcc -std=c11 "C Examples/TwoSum.c" -o two_sum
```

## Author

Lochan Waghmare
