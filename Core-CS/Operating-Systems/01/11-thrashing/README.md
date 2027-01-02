# Q29. What is Thrashing?

## Definition

Thrashing is a condition in an operating system where the system spends most of its time handling page faults and swapping pages between RAM and disk instead of executing processes.

It usually occurs when the available physical memory is insufficient for the memory requirements of running processes.

## Example

Imagine your computer is running several applications, but it does not have enough RAM to hold all the required pages.

The operating system repeatedly moves pages between RAM and disk.

As a result:

- Applications become slow.
- Disk activity increases.
- CPU utilisation for useful work decreases.

This condition is called **thrashing**.

## Effects of Thrashing

1. Increased page faults.
2. Excessive disk activity.
3. Reduced CPU utilisation for useful work.
4. Poor system performance.
5. Slow application response.

## How to Control Thrashing

- Increase physical RAM.
- Reduce the number of processes running simultaneously.
- Use an appropriate page-replacement strategy.
- Allocate sufficient frames to processes.

## Interview Tip

Thrashing occurs when excessive page faults cause the operating system to spend more time swapping pages between RAM and disk than executing processes.