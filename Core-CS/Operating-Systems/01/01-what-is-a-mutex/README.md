# Q19. What Is a Mutex?

## 1. Definition

**Mutex stands for Mutual Exclusion.**

A mutex is a synchronization mechanism used in Operating Systems and multithreaded programming to ensure that only one thread can access a shared resource at a time.

It prevents multiple threads from modifying shared data simultaneously, which could lead to incorrect results.

## 2. Why Do We Need a Mutex?

Imagine two people trying to withdraw money from the same bank account simultaneously.

- Account balance = ₹10,000
- Person A wants to withdraw ₹6,000.
- Person B wants to withdraw ₹5,000.

If both transactions read the balance at the same time, both might believe sufficient money is available.

Both could then withdraw money, resulting in an incorrect balance.

This problem is called a **Race Condition**.

A mutex prevents this by allowing only one thread to access the shared resource at a time.

## 3. How Does a Mutex Work?

A mutex generally works through two operations:

1. **Lock:** A thread acquires the mutex before accessing the shared resource.
2. **Unlock:** The thread releases the mutex after completing its operation.

If another thread tries to acquire an already locked mutex, it must wait until the mutex becomes available.

### Working Flow

1. Thread A requests the mutex.
2. Thread A acquires the lock.
3. Thread A accesses the shared resource.
4. Thread A releases the lock.
5. Thread B can now acquire the lock and access the resource.

## 4. C++ Implementation

C++ provides the `<mutex>` header to work with mutexes.

```cpp
#include <iostream>
#include <thread>
#include <mutex>
using namespace std;

int balance = 10000;

mutex mtx;

void withdraw(int amount) {
    lock_guard<mutex> lock(mtx);

    if (balance >= amount) {
        balance -= amount;
        cout << "Withdrawal successful: " << amount << endl;
    }
    else {
        cout << "Insufficient balance!" << endl;
    }

    cout << "Current balance: " << balance << endl;
}

int main() {
    thread t1(withdraw, 6000);
    thread t2(withdraw, 5000);

    t1.join();
    t2.join();

    cout << "Final balance: " << balance << endl;

    return 0;
}
```

## 5. Code Explanation

| Code | Explanation |
|---|---|
| `#include <thread>` | Allows us to create threads. |
| `#include <mutex>` | Provides mutex functionality. |
| `int balance = 10000;` | Shared bank account balance. |
| `mutex mtx;` | Creates a mutex object. |
| `lock_guard<mutex> lock(mtx);` | Locks the mutex and automatically unlocks it when the scope ends. |
| `thread t1(...)` | Creates the first thread. |
| `thread t2(...)` | Creates the second thread. |
| `join()` | Waits for a thread to finish execution. |

### Important: What Is lock_guard?

`lock_guard` is a C++ RAII-based mechanism that automatically manages a mutex.

- It locks the mutex when the object is created.
- It unlocks the mutex when the object goes out of scope.
- It helps prevent forgetting to unlock a mutex.

## 6. Compilation and Execution

Compile using:

```bash
g++ main.cpp -o main -std=c++17 -pthread
```

Run:

```bash
./main
```

### Possible Output

```text
Withdrawal successful: 6000
Current balance: 4000
Insufficient balance!
Current balance: 4000
Final balance: 4000
```

**Note:** The order of the two threads' output may vary because thread scheduling is controlled by the Operating System.

## 7. Important Interview Concepts

**Q1. What happens if a thread tries to lock an already locked mutex?**

The thread waits until the mutex becomes available.

**Q2. What is a race condition?**

A race condition occurs when multiple threads access shared data concurrently and the final result depends on their execution order.

**Q3. What is the difference between mutex and lock_guard?**

- Mutex is the synchronization object that