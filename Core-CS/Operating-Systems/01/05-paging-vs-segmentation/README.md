# Q23. Difference Between Paging and Segmentation

## 1. Introduction

Paging and segmentation are memory management techniques used by operating systems to manage processes in memory.

Both techniques divide memory into smaller parts, but they differ in how memory is divided.

## 2. Difference Between Paging and Segmentation

| Paging | Segmentation |
|---|---|
| Divides memory into fixed-size pages. | Divides a program into variable-size segments. |
| Physical memory is divided into frames. | Memory is allocated according to logical segments. |
| Transparent to the programmer. | Reflects logical program divisions. |
| Can cause internal fragmentation. | Can cause external fragmentation. |
| Uses a page table. | Uses a segment table. |

## 3. Example of Paging

Paging divides a program into equal-sized blocks called pages.

For example, if the page size is 4 KB, the program is divided into pages of 4 KB each.

## 4. Example of Segmentation

Segmentation divides a program into logical sections based on their purpose.

Common segments include:

- **Code Segment:** Contains program instructions.
- **Data Segment:** Stores global and static variables.
- **Stack Segment:** Stores function calls and local variables.

Each segment can have a different size.

## 5. Key Differences to Remember

- Paging uses fixed-size blocks.
- Segmentation uses variable-size logical blocks.
- Paging can cause internal fragmentation.
- Segmentation can cause external fragmentation.
- Paging uses page tables, whereas segmentation uses segment tables.

## 6. Conclusion

Paging divides memory into fixed-size pages, while segmentation divides a program into variable-size logical sections.

Both are important memory management techniques used in operating systems.