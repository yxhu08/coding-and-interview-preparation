# Problem 14: Median of Two Sorted Arrays

**Topic:** Arrays
**Difficulty:** Hard
**Language:** C++

## Problem Statement

Given two sorted arrays `a` and `b` of sizes `m` and `n`, find the median of the two arrays combined.

The solution should use binary search to achieve an efficient time complexity without actually merging the arrays.

## Example

**Input:**

```cpp
a = {1, 3};
b = {2, 4};
```

**Combined Sorted Array (for understanding):**

```text
[1, 2, 3, 4]
```

**Output:**

```text
2.5
```

**Explanation:**

The total number of elements is 4 (even).

The two middle elements are 2 and 3.

Median = (2 + 3) / 2 = 2.5

## Approach: Binary Search on Partition

### Intuition

Instead of merging both arrays, we divide them into two halves using binary search.

The goal is to find a partition where:

- All elements on the left side are smaller than or equal to all elements on the right side.
- The left and right partitions contain the correct number of elements.
- The left partition contains one extra element when the total number of elements is odd.

To make binary search efficient, we always perform it on the smaller array.

### Important Variables

| Variable | Meaning                                |
| -------- | -------------------------------------- |
| `m`      | Size of the first array                |
| `n`      | Size of the second array               |
| `low`    | Starting position for binary search    |
| `high`   | Ending position for binary search      |
| `cut1`   | Partition position in the first array  |
| `cut2`   | Partition position in the second array |
| `left1`  | Element immediately before cut1        |
| `right1` | Element immediately after cut1         |
| `left2`  | Element immediately before cut2        |
| `right2` | Element immediately after cut2         |

### Algorithm

1. Check which array is smaller. If the first array is larger, swap the arrays through a recursive function call.
2. Initialize `low = 0` and `high = m`.
3. Calculate the partition positions:
   - `cut1 = (low + high) / 2`
   - `cut2 = (m + n + 1) / 2 - cut1`
4. Find the four boundary elements around the partitions.
5. Use `INT_MIN` and `INT_MAX` when a partition is at the beginning or end of an array.
6. Check whether the partition is correct:
   - `left1 <= right2`
   - `left2 <= right1`
7. If the total number of elements is even, calculate the average of the largest left element and the smallest right element.
8. If the total is odd, return the largest element on the left.
9. If the partition is incorrect, adjust the binary search range and repeat.

### Partition Conditions

A correct partition satisfies:

```cpp
left1 <= right2 && left2 <= right1
```

If:

```cpp
left1 > right2
```

Move the binary search towards the left:

```cpp
high = cut1 - 1;
```

Otherwise, move it towards the right:

```cpp
low = cut1 + 1;
```

## Dry Run

**Input:**

```text
a = [1, 3]
b = [2, 4]
```

Initial values:

```text
m = 2
n = 2
low = 0
high = 2
```

**Iteration 1:**

Calculate partitions:

```text
cut1 = (0 + 2) / 2 = 1
cut2 = (2 + 2 + 1) / 2 - 1 = 1
```

Partition:

```text
Array A: [1 | 3]
Array B: [2 | 4]
```

Boundary values:

```text
left1  = 1
right1 = 3

left2  = 2
right2 = 4
```

Check the conditions:

```text
left1 <= right2
1 <= 4  → True

left2 <= right1
2 <= 3  → True
```

The correct partition is found.

Since the total number of elements is even:

```text
Maximum of left side = max(1, 2) = 2

Minimum of right side = min(3, 4) = 3

Median = (2 + 3) / 2 = 2.5
```

**Final Output:**

```text
2.5
```

## Complexity Analysis

| Complexity      | Value             | Explanation                                      |
| --------------- | ----------------- | ------------------------------------------------ |
| Time Complexity | O(log(min(m, n))) | Binary search is performed on the smaller array. |
| Auxiliary Space | O(1)              | Only a fixed number of variables are used.       |

## Edge Cases

- One array is empty.
- Both arrays contain only one element.
- Arrays have different sizes.
- Total number of elements is odd.
- Total number of elements is even.
- All elements of one array are smaller than the elements of the other array.
- Both arrays contain negative numbers.

## Key Learnings

- Applying binary search to a partitioning problem.
- Understanding partition positions instead of searching for individual elements.
- Using `INT_MIN` and `INT_MAX` as boundary values.
- Finding the median without merging two sorted arrays.
- Understanding how to handle even and odd total array sizes.
- Optimizing time complexity using binary search on the smaller array.

## Conclusion

The Binary Search on Partition approach finds the median of two sorted arrays efficiently without merging them.

It achieves O(log(min(m, n))) time complexity and O(1) auxiliary space, making it an efficient solution for this problem.
