# Q21. What Is Banker's Algorithm and a Safe State?

## 1. Definition

**Banker's Algorithm** is a deadlock-avoidance algorithm used in Operating Systems.

It checks whether granting a resource request can leave the system in a safe state.

Before allocating resources to a process, the algorithm checks whether all processes can still complete their execution in some order without causing deadlock.

## 2. What Is a Safe State?

A system is in a **safe state** if there is at least one sequence in which all processes can finish their execution without causing deadlock.

This sequence is called a **Safe Sequence**.

A system is in an unsafe state if no safe sequence can be found.

**Important:** An unsafe state does not necessarily mean that deadlock has already occurred. It means the system cannot guarantee deadlock-free completion using the available resource allocation.

## 3. Important Terms

| Term | Meaning |
|---|---|
| Available | Resources currently available in the system. |
| Maximum | Maximum resources a process may need. |
| Allocation | Resources already allocated to a process. |
| Need | Additional resources required by a process to finish. |

### Formula

```text
Need = Maximum - Allocation
```

For example:

If a process has:

- Maximum = 5
- Allocation = 2

Then:

```text
Need = 5 - 2 = 3
```

The process requires 3 more resources to complete.

## 4. Example of a Safe State

Suppose a system has 3 available resources.

```text
Available = 3
```

The processes have the following resource requirements:

| Process | Allocation | Maximum | Need |
|---|---:|---:|---:|
| P1 | 1 | 3 | 2 |
| P2 | 1 | 2 | 1 |
| P3 | 1 | 4 | 3 |

### Step 1: Calculate Need

Using:

```text
Need = Maximum - Allocation
```

We get:

- P1: 3 - 1 = 2
- P2: 2 - 1 = 1
- P3: 4 - 1 = 3

### Step 2: Check P1

Available = 3

P1 needs 2 resources.

Since:

```text
2 <= 3
```

P1 can complete its execution.

After completing, P1 releases its allocated resource.

```text
Available = 3 + 1 = 4
```

### Step 3: Check P2

Available = 4

P2 needs 1 resource.

Since:

```text
1 <= 4
```

P2 can complete its execution.

After completing, P2 releases its allocated resource.

```text
Available = 4 + 1 = 5
```

### Step 4: Check P3

Available = 5

P3 needs 3 resources.

Since:

```text
3 <= 5
```

P3 can complete its execution.

After completing, P3 releases its allocated resource.

```text
Available = 5 + 1 = 6
```

## 5. Final Safe Sequence

All three processes can complete successfully.

Therefore, one possible safe sequence is:

```text
P1 → P2 → P3
```

**Conclusion:** The system is in a safe state because all processes can finish their execution in this sequence.

## 6. How Does Banker's Algorithm Work?

Banker's Algorithm follows these general steps:

1. Calculate the remaining resource requirement of every process using `Need = Maximum - Allocation`.
2. Check the currently available resources.
3. Find a process whose remaining Need is less than or equal to Available.
4. Assume that the selected process completes execution.
5. Add its allocated resources back to Available.
6. Repeat the process for the remaining processes.
7. If all processes can finish, the system is in a safe state.
8. If no unfinished process can proceed, a safe sequence cannot be found.

## 7. Important Interview Questions

**Q1. Why is it called Banker's Algorithm?**

It is named after a bank because it works similarly to a banker who grants loans only when sufficient resources remain to satisfy the needs of customers safely.

**Q2. What is a safe sequence?**

A safe sequence is an order of process execution in which every process can finish using the currently available resources and the resources released by previously completed processes.

**Q3. What is the difference between a safe state and an unsafe state?**

- Safe state: At least one safe sequence exists.
- Unsafe state: No safe sequence can be established.

**Q4. Does an unsafe state mean deadlock has occurred?**

No. An unsafe state does not necessarily mean deadlock has occurred. It means the system cannot guarantee that all processes will complete without deadlock.

**Q5. Is Banker's Algorithm used for deadlock prevention or avoidance?**

It is used for deadlock avoidance because it checks resource allocation requests before granting them.

## 8. Key Takeaways

- Banker's Algorithm is a deadlock-avoidance algorithm.
- It checks whether resource allocation keeps the system in a safe state.
- Need is calculated using Maximum minus Allocation.
- A safe sequence allows all processes to complete.
- An unsafe state does not necessarily mean deadlock has occurred.
- The algorithm helps prevent the system from entering an unsafe state through resource allocation decisions.

## 9. Conclusion

Banker's Algorithm is an important Operating System concept used to avoid deadlocks.

It checks resource requirements and available resources before granting requests, ensuring that the system can continue executing processes safely.