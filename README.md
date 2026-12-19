# DSA Problem Solving

This repository contains 28 standalone C solutions for common Data Structures and Algorithms problems.

This README contains the sample input and output for every program. The outputs below are based on the supplied sample cases. For programs that print prompts, the prompt text is included where applicable.

## 01 - Stack

### 1. Valid Parentheses

**Sample Input**
```text
()[]{}
```

**Output**
```text
true
```

### 2. Longest Valid Parentheses

**Sample Input**
```text
)()())
```

**Output**
```text
4
```

## 02 - Linked List

### 3. Merge Two Sorted Linked Lists

**Sample Input**
```text
List 1: 1 2 4
List 2: 1 3 4
```

**Output**
```text
Merged Linked List: 1 1 2 3 4 4
```

### 4. Swap Nodes in Pairs

**Sample Input**
```text
5
1 2 3 4 5
```

**Output**
```text
After swapping pairs: 2 -> 1 -> 4 -> 3 -> 5
```

### 5. Rotate List

**Sample Input**
```text
5
1 2 3 4 5
2
```

**Output**
```text
Rotated Linked List: 4 -> 5 -> 1 -> 2 -> 3
```

### 6. Remove Duplicates from Sorted List

**Sample Input**
```text
3
1 1 2
```

**Output**
```text
Linked List after removing duplicates: 1 -> 2
```

## 03 - Binary Tree and BST

### 7. Binary Tree Inorder Traversal

**Tree constructed by the supplied C program**
```text
        1
       / \
      2   3
     / \
    4   5
```

**Actual Output from the supplied C program**
```text
Inorder Traversal: 4 2 5 1 3
```

### 8. Unique Binary Search Trees (Count)

**Sample Input**
```text
3
```

**Output**
```text
Enter the number of nodes: Number of unique BSTs: 5
```

### 9. Generate Unique Binary Search Trees

**Sample Input**
```text
1
```

**Output**
```text
Enter n:
Total unique BSTs: 1
Tree 1: 1 # #
```

### 10. Symmetric Tree

**Sample Tree**
```text
[1,2,2,3,4,4,3]
```

**Output**
```text
true
```

### 11. Same Tree

**Sample Trees**
```text
p = [1,2,3]
q = [1,2,3]
```

**Output**
```text
true
```

### 12. Recover Binary Search Tree

**Tree before recovery**
```text
[1,3,null,null,2]
```

**Output**
```text
Before recovery: 3 2 1
After recovery: 1 2 3
```

### 13. Binary Tree Level Order Traversal

**Sample Tree**
```text
[3,9,20,null,null,15,7]
```

**Output**
```text
Level Order Traversal: [[3],[9,20],[15,7]]
```

## 04 - Sliding Window

### 14. Maximum Sliding Window

**Sample Array**
```text
nums = [1,3,-1,-3,5,3,6,7]
k = 3
```

**Output**
```text
Output: [3, 3, 5, 5, 6, 7]
```

### 15. Longest Subarray with Absolute Difference Limit

**Sample Array**
```text
nums = [8,2,4,7]
limit = 4
```

**Output**
```text
Output: 2
```

## 05 - Array

### 16. Remove Duplicate Elements from Array

**Sample Input**
```text
7
1 2 2 3 4 4 5
```

**Output**
```text
Array after removing duplicates: 1 2 3 4 5
```

### 17. Second Largest and Second Smallest Element

**Sample Input**
```text
6
12 35 1 10 34 1
```

**Output**
```text
Second largest: 34
Second smallest: 10
```

### 18. Insert and Delete at a Given Position

**Sample Input**
```text
5
10 20 30 40 50
3 25
2
```

**Output**
```text
After insertion: 10 20 25 30 40 50
After deletion: 10 25 30 40 50
```

### 19. Frequency of Each Element

**Sample Input**
```text
6
1 2 2 3 1 4
```

**Output**
```text
1 occurs 2 times
2 occurs 2 times
3 occurs 1 times
4 occurs 1 times
```

### 20. Left and Right Rotation of an Array

**Sample Input**
```text
5
1 2 3 4 5
2
```

**Output**
```text
Left rotated: 3 4 5 1 2
Right rotated: 4 5 1 2 3
```

### 21. Print Unique Elements

**Sample Input**
```text
7
4 5 4 6 7 5 8
```

**Output**
```text
Unique elements: 6 7 8
```

### 22. Two Sum

**Sample Input**
```text
4
2 7 11 15
9
```

**Output**
```text
[0,1]
```

### 23. Sum of Right Diagonal of a Matrix

**Sample Input**
```text
3
1 2 3
4 5 6
7 8 9
```

**Output**
```text
Sum of right diagonal: 15
```

### 24. Maximum Subarray Sum

**Sample Input**
```text
9
-2 1 -3 4 -1 2 1 -5 4
```

**Output**
```text
6
```

### 25. Reverse an Array

**Sample Input**
```text
5
1 2 3 4 5
```

**Output**
```text
5 4 3 2 1
```

### 26. Majority Element

**Sample Input**
```text
7
2 2 1 1 2 2 4
```

**Output**
```text
2
```

### 27. Maximum Sum of K Consecutive Elements

**Sample Input**
```text
5 3
1 4 2 10 2
```

**Output**
```text
16
```

### 28. Bubble Sort

**Sample Input**
```text
5
64 34 25 12 22
```

**Output**
```text
12 22 25 34 64
```

## Language

C (standard C, compiled with GCC)

## Compile and Run

Linux/macOS:
```bash
gcc filename.c -o program
./program
```

Windows PowerShell:
```powershell
gcc filename.c -o program.exe
.\program.exe
```

## Notes

- The sample input for Maximum Subarray Sum is formatted on separate lines to match the program's `scanf` input.
- Program 7's supplied `main()` constructs a tree with root `1`, left child `2`, right child `3`, and children `4` and `5` under node `2`. Therefore, its actual inorder output is `4 2 5 1 3`; this does not match the separate example tree `[1,null,2,3]` in the question statement.
- Programs 8 and 9 print input prompts because their supplied C code includes `printf()` prompts.
- The lowercase `true`/`false` outputs shown for the bracket and tree programs match the supplied C code's `printf()` statements.
