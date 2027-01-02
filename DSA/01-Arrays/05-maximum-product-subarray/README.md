# Problem 16: Maximum Product Subarray

## Problem Statement

Given an integer array, find the contiguous subarray that has the maximum product and return that product.

## Approach: Dynamic Programming

We maintain two variables:

- `maximum`: Maximum product ending at the current index.
- `minimum`: Minimum product ending at the current index.

### Why maintain both?

A negative number can turn:

- A maximum product into a minimum product.
- A minimum product into a maximum product.

Therefore, whenever the current number is negative, we swap `maximum` and `minimum`.

### Algorithm

1. Initialize `maximum`, `minimum`, and `answer` with the first element.
2. Traverse the array from index 1.
3. If the current element is negative, swap maximum and minimum.
4. Update maximum and minimum products.
5. Update the overall answer.
6. Return the maximum product.

## Example

**Input:**

```cpp
nums = {-2, 3, -4}
```

**Output:**

```text
Maximum product: 24
```

**Explanation:**

The entire subarray `{-2, 3, -4}` has product:

`-2 × 3 × -4 = 24`

## Complexity Analysis

- **Time Complexity:** O(n) — We traverse the array once.
- **Space Complexity:** O(1) — We use only a constant number of variables.

## Concepts Used

- Arrays / Vectors
- Dynamic Programming
- Kadane's Algorithm variation
- Maximum and Minimum tracking
- STL: `max()`, `min()`, `swap()`
