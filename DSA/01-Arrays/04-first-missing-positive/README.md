# Problem 15: First Missing Positive

## Problem Information

- **Topic:** Arrays
- **Difficulty:** Hard
- **Language:** C++
- **Approach:** Cyclic Sort
- **Time Complexity:** O(n)
- **Space Complexity:** O(1)

## 1. Problem Statement

Given an unsorted integer array, find the smallest missing positive integer.

A positive integer is a number greater than zero.

The solution should run in O(n) time and use O(1) extra space.

### Example

**Input:**

```cpp
nums = {3, 4, -1, 1};
```

**Output:**

```text
Smallest missing positive: 2
```

**Explanation:**

The positive numbers present in the array are 1, 3 and 4.

The smallest positive integer missing from the array is 2.

## 2. Approach: Cyclic Sort

The main idea is to place every valid positive number at its correct index.

For an array using zero-based indexing:

| Number | Correct Index |
|---|---:|
| 1 | 0 |
| 2 | 1 |
| 3 | 2 |
| 4 | 3 |
| 5 | 4 |

The relationship is:

**Correct Index = Number - 1**

Instead of sorting the complete array, we place each valid number directly at its correct position.

## 3. Algorithm

1. Create an integer variable `n` to store the array size.
2. Traverse the array using a `for` loop.
3. Check whether the current number is between 1 and n.
4. Check whether the number is already at its correct position.
5. If it is not, swap it with the element at its correct index.
6. Continue swapping using the `while` loop until the current position contains an invalid or correctly placed number.
7. Traverse the array again.
8. Find the first index where `nums[i] != i + 1`.
9. Return `i + 1` as the smallest missing positive integer.
10. If every position is correct, return `n + 1`.

## 4. Important Code Logic

### A. Checking the Valid Range

```cpp
nums[i] >= 1 && nums[i] <= n
```

This ensures that only positive numbers between 1 and n are placed.

Negative numbers, zero and numbers greater than n are ignored.

### B. Checking the Correct Position

```cpp
nums[nums[i] - 1] != nums[i]
```

This checks whether the current number is already present at its correct index.

It also prevents unnecessary swapping and infinite loops caused by duplicate values.

### C. Swapping Elements

```cpp
swap(nums[i], nums[nums[i] - 1]);
```

The current number is swapped with the element at its correct position.

For example, if the current number is 3, its correct index is:

```cpp
3 - 1 = 2
```

Therefore, the element at index 0 is swapped with the element at index 2.

## 5. Dry Run

**Initial Array:**

```text
[3, 4, -1, 1]
```

| Step | Operation | Array |
|---|---|---|
| 1 | Swap 3 with -1 | [-1, 4, 3, 1] |
| 2 | Swap 4 with 1 | [-1, 1, 3, 4] |
| 3 | Swap 1 with -1 | [1, -1, 3, 4] |
| 4 | 3 and 4 are already correctly placed | [1, -1, 3, 4] |

Now traverse the array and compare each element with its expected value, `i + 1`.

| Index | Expected | Actual |
|---:|---:|---:|
| 0 | 1 | 1 |
| 1 | 2 | -1 |
| 2 | 3 | 3 |
| 3 | 4 | 4 |

At index 1, the expected value is 2, but the actual value is -1.

Therefore, the smallest missing positive integer is **2**.

## 6. Complexity Analysis

| Complexity | Value | Explanation |
|---|---|---|
| Time Complexity | O(n) | Each valid number is placed at its correct index at most once. |
| Space Complexity | O(1) | The array is modified in place without using another array. |

## 7. Important Concepts Learned

- Cyclic Sort
- Zero-based indexing
- Array traversal
- While loop and nested conditions
- Swapping elements
- Handling negative numbers and duplicates
- In-place array modification
- Time and space complexity

## 8. Conclusion

The First Missing Positive problem demonstrates how Cyclic Sort can be used to solve an array problem efficiently.

By placing each valid positive integer at index `number - 1`, we can identify the first missing positive integer in O(n) time and O(1) extra space.
