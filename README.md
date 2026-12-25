# C Singly Linked List

A from-scratch implementation of a singly linked list in C, built to deeply understand dynamic memory allocation (`malloc`/`free`), self-referential structs, pointer rewiring, and memory safety.


## Implementation Operations 

* **`insert_list`**: Appends a new node to the end of the list (handles both empty and non-empty lists).
* **`search_list`**: Traverses the list and returns a pointer to the matching node (or `NULL` if not found).
* **`del_list`**: Finds and removes a node by value, handling four edge cases:
   * Deleting the head node
   * Deleting a middle node
   * Deleting the tail node
   * Value not found (list left unchanged)
* **`print_list`**: Walks the chain from `head` to `NULL` and prints node values.
* **`free_list`**: Destroys the entire list safely by saving `next` before calling `free()` on each node, preventing use-after-free bugs.


## Project Structure

* **`include/`**: Header file (`header.h`) with the `struct node` definition and function prototypes.
* **`src/`**: Core implementation (`insert_list.c`,`del_list.c`,`search_list.c`,`free_list.c`,`print_list.c`).
* **`tests/`**: Deterministic test driver (`main.c`) exercising insertion, search, deletion edge cases, traversal, and full teardown.
* **`Makefile`**: Build automation using object files and linking.

## Memory Layout Observed

On 64 bit Linux, each node is **16 bytes**:

```text 
```text 
struct node {
   int data;                  // 4 bytes
   // 4 bytes padding         // aligment for 8 byte pointer 
   struct node *address;      // 8 bytes
};
```
``` 
``` 
```
``` 
``
malloc allocates these in 32-byte chunks (16-byte glibc chunk header + alignment), and ASLR randomizes the heap base on each run while keeping relative offsets consistent.

**To compile the program, bash:**
``` bash
make 
``

```
**To clear the object files, bash:**
```bash
make clean 
```
```


```
