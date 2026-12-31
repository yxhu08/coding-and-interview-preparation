# Problem 13: Move All Zeros to the End

**Topic:** Arrays  
**Difficulty:** Easy  
**Language:** C++

## Problem Statement

Given an array of integers, move all zeros to the end of the array while maintaining the relative order of all non-zero elements.

The operation should be performed **in-place**, without using another array.

## Examples

**Example 1:**

Input:
```text
arr = [1, 0, 3, 0, 5]
```
Output:
```text
[1, 3, 5, 0, 0]
```

**Example 2:**

Input:
```text
arr = [0, 0, 1, 2, 3]
```
Output:
```text
[1, 2, 3, 0, 0]
```

## Approach: Two-Pointer Technique (In-Place)

### Intuition

We use two variables:

- `i`: Traverses the entire array and checks each element.
- `index`: Keeps track of the position where the next non-zero element should be placed.

Whenever a non-zero element is found, it is copied to `arr[index]`, and `index` is incremented.

If the current element is zero, we skip it. After moving all non-zero elements to the beginning, we fill the remaining positions with zeros.

### Algorithm

1. Initialize `index = 0`.
2. Traverse the array using a loop.
3. If `arr[i] != 0`:
   - Copy `arr[i]` to `arr[index]`.
   - Increment `index`.
4. After traversal, fill all positions from `index` to `n-1` with zeros.
5. Print the modified array.

### Code Logic

```cpp
// Move non-zero elements forward
for (int i = 0; i < n; i++) {
    if (arr[i] != 0) {
        arr[index] = arr[i];
        index++;
    }
}

// Fill remaining positions with zeros
while (index < n) {
    arr[index] = 0;
    index++;
}
```

## Dry Run

Input array:

```text
[1, 0, 3, 0, 5]
```

| Step | i | arr[i] | Action | index |
|---|---:|---:|---|---:|
| 1 | 0 | 1 | Place 1 at index 0 | 1 |
| 2 | 1 | 0 | Skip zero | 1 |
| 3 | 2 | 3 | Place 3 at index 1 | 2 |
| 4 | 3 | 0 | Skip zero | 2 |
| 5 | 4 | 5 | Place 5 at index 2 | 3 |

After moving non-zero elements:

```text
[1, 3, 5, 0, 5]
```

After filling the remaining positions with zeros:

```text
[1, 3, 5, 0, 0]
```

## Complexity Analysis

| Complexity | Value | Explanation |
|---|---|---|
| Time Complexity | O(n) | Array is traversed to move non-zero elements and fill zeros. |
| Auxiliary Space | O(1) | Modification happens within the original array. |

## Edge Cases

- Array contains only zeros.
- Array contains no zeros.
- Array contains only one element.
- All zeros appear at the beginning.
- All zeros appear at the end.
- Array contains a mixture of zeros and non-zero elements.

## Key Learnings

- Understanding the two-pointer technique.
- Performing in-place array operations.
- Maintaining the relative order of elements.
- Using separate read and write positions.
- Reducing auxiliary space to O(1).

## Conclusion

The two-pointer approach efficiently moves all zeros to the end of an array while maintaining the order of non-zero elements. It performs the operation in O(n) time and O(1) auxiliary space.