# Q26. What Are Different Page Replacement Algorithms?

## 1. Introduction

Page replacement algorithms are used in virtual memory management.

When RAM is full and a required page is not present in physical memory, a page fault occurs. The operating system may need to remove an existing page to make space for the required page.

Page replacement algorithms decide which page should be removed.

## 2. Different Page Replacement Algorithms

| Algorithm | Working |
|---|---|
| FIFO (First In First Out) | Removes the page that entered memory first. |
| LRU (Least Recently Used) | Removes the page that has not been used for the longest time. |
| Optimal | Removes the page that will not be used for the longest time in the future. |
| LFU (Least Frequently Used) | Removes the page that has been used the fewest times. |
| Second Chance | Gives recently referenced pages another chance before removal. |

## 3. Explanation of Each Algorithm

### 1. FIFO
- Works on the First In First Out principle.
- The oldest page in memory is replaced first.
- Simple to implement using a queue.

### 2. LRU
- Replaces the page that has remained unused for the longest period in the past.
- Uses past page usage to make replacement decisions.

### 3. Optimal
- Replaces the page whose next use is farthest in the future.
- Produces the minimum possible number of page faults for a given reference string.
- Mainly used as a theoretical benchmark because future references are not normally known.

### 4. LFU
- Replaces the page with the lowest usage frequency.
- Keeps track of how frequently each page is accessed.

### 5. Second Chance
- An improvement over FIFO.
- Uses a reference bit to determine whether a page has been recently accessed.
- Gives recently referenced pages another chance before replacement.

## 4. Key Takeaways

- FIFO removes the oldest page.
- LRU removes the least recently used page.
- Optimal removes the page needed farthest in the future.
- LFU removes the least frequently used page.
- Second Chance considers whether a page was recently referenced.

## 5. Conclusion

Page replacement algorithms help the operating system manage limited physical memory efficiently by deciding which existing page should be removed when a new page needs to be loaded.