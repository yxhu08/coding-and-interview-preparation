# Problem 12: First Non-Repeating Character in a String

**Topic:** Strings | **Language:** C++ | **Difficulty:** Easy

## Problem Statement

Given a string, find the first character that appears exactly once in the string.

If every character appears more than once, display an appropriate message indicating that no non-repeating character exists.

## Example 1

**Input:**
```text
swiss
```

**Output:**
```text
First non-repeating character: w
```

**Explanation:**

- `s` appears 3 times.
- `w` appears 1 time.
- `i` appears 1 time.

The first character in the original string with frequency 1 is `w`.

## Example 2

**Input:**
```text
aabbcc
```

**Output:**
```text
No non-repeating character found
```

**Explanation:**

Every character appears more than once, so no non-repeating character exists.

---

## Approach 1: Frequency Counting Using an Array

**Implementation:** `first-non-repeating-character.cpp`

### Intuition

The idea is to count the frequency of every character before searching for the first non-repeating character.

An integer frequency array of size 256 is used to store the occurrence count of characters based on their character codes.

### Algorithm

1. Read a string as input.
2. Initialize an integer frequency array of size 256 with all values set to zero.
3. Traverse the string and increment the frequency of every character.
4. Traverse the string again in its original order.
5. Check whether the frequency of the current character is exactly 1.
6. If found, display that character and stop the search.
7. If no such character exists, display an appropriate message.

### C++ Implementation

Refer to `first-non-repeating-character.cpp` for the complete implementation.

### Complexity Analysis

- **Time Complexity:** `O(n)` – The string is traversed twice, once for counting frequencies and once for finding the first non-repeating character.
- **Auxiliary Space Complexity:** `O(1)` – A fixed-size frequency array of 256 integers is used, independent of the input string length.

---

## Edge Cases

| Test Case | Expected Behaviour |
|---|---|
| All characters are unique | First character is returned |
| All characters repeat | No non-repeating character found |
| Single-character string | That character is returned |
| Empty string | No non-repeating character found |
| Repeated characters at the beginning | Search continues until the first unique character |

---

## Key Learnings

- Understanding string traversal in C++.
- Using frequency arrays to count character occurrences.
- Understanding ASCII-based character indexing.
- Using `unsigned char` for safe array indexing.
- Applying the two-pass approach to string problems.
- Identifying the first unique element while maintaining original order.
- Understanding time and auxiliary space complexity.

## Conclusion

The First Non-Repeating Character problem demonstrates how frequency counting can simplify string-based problem solving.

By traversing the string twice, the solution identifies the first character with exactly one occurrence in linear time.

**Core Concept:** Frequency Counting and String Traversal.
