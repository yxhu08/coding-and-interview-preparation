# Problem 16(B): Minimum Operations to Make Array Elements Equal

## Problem Statement

Given an integer array, find the minimum number of operations required to make all array elements equal.

In one operation, we can increase or decrease an element by 1.

## Approach: Sorting and Median

The key observation is that the **median minimizes the sum of absolute differences** between array elements and a common target value.

### Algorithm

1. Sort the array in ascending order.
2. Find the median using `arr[n / 2]`.
3. Initialize `operations = 0`.
4. Calculate the absolute difference between every element and the median.
5. Add all differences to the operations variable.
6. Print the minimum number of operations.

## C++ Concepts Used

- Vectors
- Sorting using `sort()`
- Median
- Absolute difference using `abs()`
- `long long` for storing operations

## Example

**Input:**
```cpp
arr = {1, 2, 3, 10}
```

**Sorted Array:**
```text
1 2 3 10
```

**Median:** 3

**Calculations:**
```text
|1 - 3| = 2
|2 - 3| = 1
|3 - 3| = 0
|10 - 3| = 7
```

**Output:**
```text
Minimum operations: 10
```

## Complexity Analysis

- **Time Complexity:** O(n log n) — Sorting the array takes O(n log n), followed by a linear traversal.
- **Space Complexity:** O(log n) auxiliary space for the sorting implementation.

## Key Takeaway

The median is the optimal target when minimizing the sum of absolute differences between array elements and a common value.
