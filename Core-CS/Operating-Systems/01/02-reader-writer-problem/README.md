# Q20. What Is the Reader-Writer Problem?

## 1. Definition

The **Reader-Writer Problem** is a classical Operating System synchronization problem that deals with controlling access to shared data when multiple processes or threads want to read and write it.

It involves two types of operations:

- **Reader:** Reads shared data without modifying it.
- **Writer:** Modifies or updates shared data.

The main objective is to allow maximum reading concurrency while ensuring that writing happens safely.

## 2. Why Do We Need the Reader-Writer Problem?

Imagine a college database containing student records.

- Multiple students or faculty members may want to view the records.
- An administrator may want to update a student's marks.

Several people can read the database simultaneously because reading does not change the data.

However, when an administrator is updating the database, other readers and writers should not access it simultaneously. Otherwise, they might see incomplete or inconsistent information.

This is why synchronization is required.

## 3. Rules of the Reader-Writer Problem

The problem follows three important rules:

1. Multiple readers can access shared data simultaneously.
2. Only one writer can access shared data at a time.
3. When a writer is accessing shared data, no reader or other writer can access it.

## 4. How Does It Work?

Consider a shared database.

**Case 1: Multiple Readers**

- Reader 1 accesses the database.
- Reader 2 also accesses the database.
- Both can read simultaneously.

**Case 2: One Writer**

- Writer 1 requests access.
- It gets exclusive access.
- Other readers and writers must wait.
- Once the writer finishes, other threads can access the database.

## 5. What Is Starvation?

Starvation occurs when a process or thread waits indefinitely because other processes continuously get access to the shared resource.

There are two possible situations:

### Reader Starvation

A reader may wait for a long time if writers continuously get priority and keep updating the shared resource.

### Writer Starvation

A writer may wait indefinitely if new readers continuously get access to the shared resource.

The exact possibility depends on the synchronization policy being used.

## 6. C++ Implementation Using shared_mutex

C++17 provides `shared_mutex`, which supports both shared and exclusive locking.

- `shared_lock` allows multiple readers to access the resource simultaneously.
- `unique_lock` allows only one writer to access the resource exclusively.

The following program demonstrates the concept.

## 7. Code Explanation

The complete implementation is available in:

`reader-writer-problem.cpp`

Important components:

| Component | Purpose |
|---|---|
| `shared_mutex` | Controls shared and exclusive access. |
| `shared_lock` | Acquires shared access for readers. |
| `unique_lock` | Acquires exclusive access for writers. |
| `mutex` | Protects console output from overlapping messages. |
| `thread` | Creates independent threads. |
| `join()` | Waits for threads to finish. |

### How the implementation works

1. A shared resource is created.
2. Reader threads acquire a shared lock.
3. Multiple readers can hold the shared lock together.
4. The writer requests an exclusive lock.
5. The writer waits until existing readers release their shared locks.
6. While the writer holds the exclusive lock, new readers and writers must wait.
7. The writer releases the lock when its operation finishes.

## 8. Compilation and Execution

From the repository root, compile using:

```bash
g++ Core-CS/Operating-Systems/01/02-reader-writer-problem/reader-writer-problem.cpp -o reader-writer-problem -std=c++17 -pthread
```

Run:

```bash
./reader-writer-problem
```

The order of thread execution and output may vary because the Operating System controls thread scheduling.

## 9. Important Interview Questions

**Q1. Can multiple readers access shared data simultaneously?**

Yes. Multiple readers can access the resource simultaneously because they do not modify the data.

**Q2. Can two writers access shared data simultaneously?**

No. Only one writer can hold exclusive access at a time.

**Q3. Can a reader access data while a writer is writing?**

No. The writer has exclusive access while modifying the shared resource.

**Q4. What is writer starvation?**

Writer starvation occurs when a writer keeps waiting because readers continuously get access to the shared resource.

**Q5. How can the Reader-Writer Problem be solved?**

It can be solved using synchronization mechanisms such as:

- Mutexes
- Semaphores
- Read-write locks

## 10. Key Takeaways

- The Reader-Writer Problem is a classical synchronization problem.
- Multiple readers can access shared data simultaneously.
- Only one writer can access shared data at a time.
- A writer requires exclusive access.
- Starvation can affect readers or writers depending on the scheduling policy.
- C++ provides `shared_mutex`, `shared_lock`, and `unique_lock` for implementing this synchronization.

## 11. Conclusion

The Reader-Writer Problem demonstrates how an Operating System manages concurrent access to shared resources.

It allows multiple readers to work simultaneously while ensuring that writers get exclusive access, maintaining data consistency and preventing unsafe concurrent modifications.