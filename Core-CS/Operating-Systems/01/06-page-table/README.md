# Q24. What is a Page Table?

## 1. Definition

A page table is a data structure maintained by the operating system to map virtual pages to physical memory frames.

It helps the system translate virtual addresses into physical addresses.

## 2. Example

Consider the following page table:

| Virtual Page | Physical Frame |
|---|---|
| 0 | 5 |
| 1 | 2 |
| 2 | 8 |
| 3 | 4 |

If a process accesses virtual page 2, the page table tells the system to access physical frame 8.

## 3. How Does It Work?

1. A process generates a virtual address.
2. The virtual address contains a virtual page number and an offset.
3. The operating system uses the page table to find the corresponding physical frame.
4. The physical frame number is combined with the offset to form the physical address.
5. The required data is accessed from physical memory.

## 4. Important Terms

- **Virtual Page:** A fixed-size block of virtual memory.
- **Physical Frame:** A fixed-size block of physical memory.
- **Page Table:** Stores the mapping between virtual pages and physical frames.
- **Page Table Entry (PTE):** An individual entry containing mapping and control information.

## 5. Key Takeaway

A page table acts like a mapping directory that helps the operating system locate the physical memory frame corresponding to a virtual page.

## 6. Conclusion

Page tables are an essential part of virtual memory management. They allow processes to use virtual addresses while the operating system manages their actual locations in physical memory.