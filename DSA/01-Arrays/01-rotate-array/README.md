# Problem 01: Rotate Array by K Positions

**Topic:** Arrays | **Language:** C++ | **Difficulty:** Easy

## Problem Statement

Given an array of integers and an integer `K`, rotate the array to the right by `K` positions.

A right rotation shifts every element towards the right. Elements that move beyond the last index wrap around to the beginning of the array.

### Example 1

**Input:**
```text
Array = [10, 20, 30, 40, 50]
K = 2
```

**Output:**
```text
[40, 50, 10, 20, 30]
```

**Explanation:**

After two right rotations, the last two elements move to the beginning of the array.

### Example 2

**Input:**
```text
Array = [1, 2, 3, 4, 5]
K = 1
```

**Output:**
```text
[5, 1, 2, 3, 4]
```

---

## Approach 1: Using an Extra Array

**File:** `approach-01-extra-array.cpp`

### Intuition

Create an additional array of the same size and calculate the new position of every element using index mapping.

The position of an element at index `i` after right rotation is:

```cpp
newIndex = (i + K) % n;
```

The modulo operator ensures that elements wrap around to the beginning when their new position exceeds the array boundaries.

### Algorithm

1. Read the array size, elements, and rotation count `K`.
2. Handle an empty array before performing modulo operations.
3. Normalize the rotation count using `K = K % n`.
4. Create an additional array of size `n`.
5. Traverse the original array.
6. Place every element at its calculated new index.
7. Display the rotated array.

### Complexity Analysis

- **Time Complexity:** `O(n)` – Each element is visited once.
- **Auxiliary Space Complexity:** `O(n)` – An additional array is created.

### Advantages

- Easy to understand and implement.
- Original array remains unchanged.
- Direct index mapping makes element movement straightforward.

### Limitation

Requires additional memory proportional to the input array size.

---

## Approach 2: Three-Reversal Algorithm (In-Place)

**File:** `approach-02-three-reversal.cpp`

### Intuition

The three-reversal algorithm rotates an array without using an additional array.

It uses three reversal operations to rearrange the elements directly within the original array.

### Algorithm

1. Normalize `K` using `K = K % n`.
2. Reverse the entire array.
3. Reverse the first `K` elements.
4. Reverse the remaining `n-K` elements.
5. Display the resulting array.

### Dry Run

**Original Array:**
```text
10 20 30 40 50
```

**K = 2**

**Step 1: Reverse the entire array**
```text
50 40 30 20 10
```

**Step 2: Reverse the first K elements**
```text
40 50 30 20 10
```

**Step 3: Reverse the remaining n-K elements**
```text
40 50 10 20 30
```

**Final Output:**
```text
40 50 10 20 30
```

### Complexity Analysis

- **Time Complexity:** `O(n)` – Three reversal operations together require linear time.
- **Auxiliary Space Complexity:** `O(1)` – The array is modified in place without creating another array.

### Advantages

- No additional array required.
- Space-efficient solution.
- Demonstrates the use of in-place array manipulation.

### Limitation

The original array is modified during the rotation process.

---

## Approach Comparison

| Parameter | Extra Array | Three Reversals |
|---|---|---|
| Time Complexity | O(n) | O(n) |
| Auxiliary Space | O(n) | O(1) |
| Modifies Original Array | No | Yes |
| Technique | Index Mapping | In-Place Reversal |
| Space Efficiency | Lower | Higher |

**Preferred Approach:** Three-Reversal Algorithm.

Both approaches have linear time complexity, but the three-reversal method achieves constant auxiliary space, making it more space-efficient.

---

## Edge Cases

| Test Case | Expected Behaviour |
|---|---|
| `K = 0` | Original array remains unchanged |
| `K = n` | Original array remains unchanged |
| `K > n` | Rotation count is normalized using modulo |
| `n = 1` | Single element remains unchanged |
| `n = 0` | No rotation is performed; avoid modulo by zero |

---

## Key Learnings

- Understanding array rotation and circular indexing.
- Applying the modulo operator for index mapping.
- Working with C++ vectors.
- Using STL `reverse()` for array manipulation.
- Understanding in-place algorithms.
- Comparing auxiliary space requirements.
- Optimizing solutions without changing time complexity.

---

## Conclusion

The Rotate Array problem demonstrates two different ways to solve the same array manipulation problem.

The extra-array approach introduces index mapping and provides a straightforward solution, while the three-reversal algorithm demonstrates how an optimized in-place solution can achieve the same result with constant auxiliary space.

**Core Concept:** Algorithm optimization through efficient memory usage and in-place operations.
