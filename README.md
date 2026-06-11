*This activity has been created as part of the 42 curriculum by roababne, sabu-are.*

# push_swap

## Description
push_swap is a C project from the 42 curriculum. Its goal is to sort a list of integers in ascending order using two stacks (`a` and `b`) and a limited set of allowed operations only.

The challenge of the project is not only to sort correctly, but also to do it with the smallest possible number of operations. This makes the project strongly focused on algorithmic thinking, optimization, and complexity analysis.

In this implementation, the program supports four different sorting strategies:
- a simple strategy
- a medium strategy
- a complex strategy
- an adaptive strategy based on the initial disorder of the input

The adaptive mode is the default behavior and selects the strategy according to how far the input is from being sorted.

---
## Instructions
### Compile
make
### Run 
./push_swap 2 4 7 5 3 9 

---
## Project Objectives
The main objectives of this project are:
- understand algorithmic complexity in practice
- compare multiple sorting approaches under operation constraints
- analyze the disorder of the input before sorting

---

## Allowed Operations
The program only uses the following operations:

- sa : swap the first two elements of stack a
- sb : swap the first two elements of stack b
- ss : sa and sb at the same time
- pa : push the top of stack b to stack a
- pb : push the top of stack a to stack b
- ra : rotate stack a
- rb : rotate stack b
- rr : ra and rb at the same time
- rra : reverse rotate stack a
- rrb : reverse rotate stack b
- rrr : rra and rrb at the same time

---

## Disorder Metric
Before sorting, the program computes a disorder metric between 0 and 1.

- 0 means the stack is already sorted
- 1 means the stack is in the worst possible order

This metric is based on counting inverted pairs in the input. It is used by the adaptive strategy to decide which internal method should be applied.

---

## Implemented Strategies

## Algorithms

This project uses four strategies:

### Simple (Selection Sort - O(n²))
A basic sorting method where the smallest element is repeatedly selected and moved to its correct position.
This method is simple but slow for large inputs.

---

### Medium (Chunk-based - O(n√n))
The data is divided into chunks, and each chunk is processed separately.
This improves performance compared to simple methods and works well for medium-sized inputs.

---

### Complex (Radix Sort - O(n log n))
An efficient sorting algorithm that sorts numbers based on their binary representation.
It is very fast and suitable for large inputs.

---

### Adaptive
This strategy automatically selects the best algorithm based on how sorted the input is (disorder).
It chooses between simple, medium, or complex strategies to reduce the number of operations. 
## Contribution

### login1
Worked on:
- Medium and Complex algorithms
- Half of the operations
- Parsing
- READEME

### login2
Worked on:
- Simple and Adaptive algorithms
- Benchmark (bench)
- Remaining operations
- Also responsible for testing all parts of the project during development.

---

Both contributors collaborated together to build the core structure and foundations of the project. 
--
## Resources
- 42 subject
- Google:
  - [My implementation of the 42 push_swap project](https://medium.com/@dansylvain84/my-implementation-of-the-42-push-swap-project-2706fd8c2e9f)
  - [Push_swap Visualizer](https://push-swap42-visualizer.vercel.app/)
- YouTube:
  - [Push_swap Tutorial Series](https://www.youtube.com/watch?v=rO-JjtgpX2U&list=PLdqJJidIgFEjLfbSaqLlZr70DLgx5IFLF)
  - [Push_swap Explained](https://www.youtube.com/watch?v=CugSe5HDVrg)

---
### AI Usage
AI was utilized as a learning assistant during this project, specifically to:
- Deepen the understanding of **bit manipulation** within the Radix Sort (Complex strategy).
- Clarify the logic behind **chunking mechanisms** in the Medium strategy.
- Assist in debugging and identifying edge cases that were initially overlooked.
