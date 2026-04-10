*This project has been created as part of the 42 curriculum by sobied*

# 🛡️ PUSH_SWAP: The Art of Efficient Sorting

> **[ 01 · Setup ] [ 02 · Parsing ] [ 03 · The Rules ] [ 04 · The Brain ] [ 05 · The Final Test ]**

## 📖 Description
The `push_swap` project is a fundamental exercise in algorithm complexity and data structures. The goal is simple: sort a stack of integers using two stacks (`A` and `B`) and a pre-defined set of legal moves, in the fewest moves possible.

### 🧠 The Turk Algorithm
This implementation utilizes the **Turk Algorithm**, a sophisticated approach that treats Stack B as a temporary staging area to find the "cheapest" node to push back into a partially sorted Stack A. It calculates the cost of moving each element by considering its current position relative to the median, ensuring that every move contributes to the most efficient path toward a perfectly sorted stack.

---

## 🚀 Level-Based Logic (The Visual Guide)

### Level 1: The Border Control (Parsing & Error Handling)
**Analogy:** Imagine a border guard checking passports. If the number is a duplicate, or if a letter sneaks into the line, they get sent home immediately.
**ASCII Art:**
```text
  INPUT       GUARD       STACK A
 [ 5, 2, a ] -> [🚫]      [       ]  <- Error!
 [ 5, 2, 5 ] -> [🚫]      [       ]  <- Duplicate!
 [ 5, 2, 1 ] -> [✅]      [ 5, 2, 1 ]
```

### Level 2: The Elevator Median (Positional Logic)
**Analogy:** To move fast, you need to know if you're on the top floors or the basement. If you're above the median, it's faster to go up (`ra`); if you're below, it's faster to go down (`rra`).
**ASCII Art:**
```text
  STACK A (Size 5)
 [ 0 ] - Top Floor (ra)    ^
 [ 1 ] - High Floor (ra)   | Above Median
 [ 2 ] - Lobby (Median)    -
 [ 3 ] - Basement (rra)    | Below Median
 [ 4 ] - Garage (rra)      v
```

### Level 3: The Uber Pricing (Cost Calculation)
**Analogy:** Every move is a dollar. We calculate the price to move a node in A and its target in B. We only pick the ride that costs the least.
**ASCII Art:**
```text
   STACK A        STACK B
  [ Node X ] -> [ Target Y ]
     Cost        +    Cost      = Total Price
   (ra steps)      (rb steps)     (Pick the Minimum)
```

### Level 4: The Dating Game (Target Finding)
**Analogy:** Every number is looking for its perfect partner in the other stack—the largest number that is still smaller than itself. If it can't find one, it settles for the 'Max' node (the rebound).
**ASCII Art:**
```text
  A: [ 10 ]      B: [ 8 ]  <- Match!
  A: [ 5 ]       B: [ 4 ]  <- Match!
  A: [ 2 ]       B: [ 20 ] <- No smaller? Pick Max!
```

### Level 5: The Final Assembly (Small Sort & Turk Completion)
**Analogy:** Push 2 elements from A to B first, then loop through remaining elements finding the cheapest ones to move. Once ≤3 elements remain in A, sort those 3, push all elements back from B to A in order, and rotate the minimum to the top.
**ASCII Art:**
```text
  START            PUSH 2       MAIN LOOP         SORT 3        PUSH BACK         FINISH
  [1,2,3,4,5]  ->  [3]      ->  Find Cheapest ->  [1,2,3]  ->  [1,2,3,4,5]  ->  [1,2,3,4,5]
   A: Full      B: [5,4]       (Turk)            A: Sorted      Complete         Min on Top
```



---

## 🕹️ Operations: The Legal Moves

### 1. Swapping (The Flip)
Interchanges the first two elements at the top of the stack. Does nothing if there is only one or no elements.

| Move | Stack | Action |
| :--- | :--- | :--- |
| `sa` | **A** | `[ 5, 2, 1 ]` -> `[ 2, 5, 1 ]` |
| `sb` | **B** | `[ 8, 4, 3 ]` -> `[ 4, 8, 3 ]` |
| `ss` | **Both** | `sa` and `sb` simultaneously. |

### 2. Pushing (The Handover)
Takes the first element at the top of one stack and puts it at the top of the other.

| Move | From -> To | Visual Representation |
| :--- | :--- | :--- |
| `pa` | **B -> A** | `A[ ] B[ 1, 2 ]` -> `A[ 1 ] B[ 2 ]` |
| `pb` | **A -> B** | `A[ 1, 2 ] B[ ]` -> `A[ 2 ] B[ 1 ]` |

### 3. Rotating (The Upward Cycle)
Shifts all elements of a stack up by one. The first element becomes the last one.

| Move | Visual (Top to Bottom) | Rule |
| :--- | :--- | :--- |
| `ra` | `[ 1, 2, 3 ]` -> `[ 2, 3, 1 ]` | `1` goes to the basement. |
| `rb` | `[ 4, 5, 6 ]` -> `[ 5, 6, 4 ]` | `4` goes to the basement. |
| `rr` | **Both** | `ra` and `rb` simultaneously. |

### 4. Reverse Rotating (The Downward Cycle)
Shifts all elements of a stack down by one. The last element becomes the first one.

| Move | Visual (Top to Bottom) | Rule |
| :--- | :--- | :--- |
| `rra` | `[ 1, 2, 3 ]` -> `[ 3, 1, 2 ]` | `3` jumps to the penthouse. |
| `rrb` | `[ 4, 5, 6 ]` -> `[ 6, 4, 5 ]` | `6` jumps to the penthouse. |
| `rrr` | **Both** | `rra` and `rrb` simultaneously. |

---

## 📂 Project Structure

| Directory/File | Description |
| :--- | :--- |
| **`inc/push_swap.h`** | Main header file containing structure definitions (`t_stack`), function prototypes, and required macros. |
| **`src/main.c`** | Entry point of the program. Coordinates parsing, initialization, and the execution of the sorting algorithm. |
| **`src/parse/`** | **Parser Module** - Handles argument validation and stack initialization: |
| `├── parse.c` | Main parsing orchestrator - validates and creates the initial stack. |
| `├── error_exit.c` | Error handling and resource cleanup. |
| `├── is_valid_number.c` | Number validation (includes range checking and conversion). |
| `├── check_duplicates.c` | Detects and rejects duplicate values. |
| `└── append_node.c` | Node creation and stack linking. |
| **`src/stack_utils/`** | **Stack Utility Module** - General-purpose stack operations: |
| `├── stack_size.c` | Calculates the size of a stack. |
| `├── find_min.c` | Locates the minimum indexed node. |
| `├── find_max.c` | Locates the maximum indexed node. |
| `├── find_second_max.c` | Finds the second-largest indexed node. |
| `├── index_stack.c` | Ranks all nodes by value (assigns indices). |
| `├── is_sorted.c` | Checks if a stack is in sorted order. |
| `└── free_stack.c` | Deallocates all nodes in a stack. |
| **`src/stack_moves/`** | **Stack Moves Module** - Core push/swap operations: |
| `├── push.c` | Transfers top element between stacks. |
| `├── rotate.c` | Rotates all elements upward. |
| `├── reverse_rotate.c` | Rotates all elements downward. |
| `├── swap.c` | Exchanges the top two elements. |
| `├── pa.c` | Push from B to A (+ print). |
| `├── pb.c` | Push from A to B (+ print). |
| `├── ra.c` | Rotate A upward (+ print). |
| `├── rb.c` | Rotate B upward (+ print). |
| `├── rr.c` | Rotate both (+ print). |
| `├── rra.c` | Reverse rotate A (+ print). |
| `├── rrb.c` | Reverse rotate B (+ print). |
| `├── sa.c` | Swap A (+ print). |
| `├── sb.c` | Swap B (+ print). |
| `├── ss.c` | Swap both (+ print). |
| `└── rrr.c` | Reverse rotate both (+ print). |
| **`src/turk/`** | **Turk Algorithm Module** - Sorting orchestration: |
| `├── turk_sort.c` | Main sorting algorithm coordinator. |
| `├── get_cheapest.c` | Finds the node with the lowest cost. |
| `├── rotate_both.c` | Optimizes dual rotations. |
| `├── rev_rotate_both.c` | Optimizes dual reverse rotations. |
| `├── prep_for_push_a.c` | Positions target node at top of A. |
| `├── prep_for_push_b.c` | Positions target node at top of B. |
| `├── move_a_to_b.c` | Executes optimal move from A to B. |
| `├── sort_main_loop.c` | Main sorting loop logic. |
| `└── push_back_to_a.c` | Returns all elements from B to A. |
| **`src/init.c`** | Algorithm-specific initialization: sets node positions, calculates move costs, and finds target nodes for the Turk Algorithm. |
| **`src/sort_small.c`** | Optimized sorting logic for small stacks (3 to 5 elements) to stay within project move limits. |
| **`src/final_sort.c`** | Post-sort function that ensures the minimum value is rotated to the top of Stack A once sorting is complete. |
| **`libft/`** | Custom 42 library containing standard helper functions used across the project. |
| **`Makefile`** | Compilation script that automates the building of the `push_swap` binary and handles project cleanup. |

---

## 🛠️ Instructions

### 1. Build the Project
Run the following command in your terminal to compile the `push_swap` binary:
```bash
make
```

### 2. Execution
To sort a list of numbers, run:
```bash
./push_swap 5 2 3 1 4
```

### 3. Verification (The Checker)
To verify if the stack is sorted correctly, use the provided `checker`:
```bash
# If on WSL/Linux, ensure the checker is executable:
chmod +x checker_linux

# Run with your numbers
ARG="5 2 3 1 4"; ./push_swap $ARG | ./checker_linux $ARG
```

### 4. Visualization (See the Magic)
Using a visualizer is the best way to debug your "Turk" logic.
1. **Tool:** [o-reo/push_swap_visualizer](https://github.com/o-reo/push_swap_visualizer)
2. **Setup:** 
   - Clone the repository into a separate folder.
   - Follow the installation steps for **CMAKE** and **SFML**.
3. **Execution:** 
   - In the visualizer UI, point the "Path to push_swap" to your compiled binary.
   - Click **Randomize** and then **Play** to watch the stacks move.

---

## 📊 Complexity Charts
Efficiency is the name of the game. Here are the target limits:

| Stack Size | Max Moves Allowed | Grade |
| :--- | :--- | :--- |
| **3 Nodes** | 3 Moves | Excellent |
| **5 Nodes** | 12 Moves | Excellent |
| **100 Nodes** | < 700 Moves | 5/5 |
| **500 Nodes** | < 5500 Moves | 5/5 |

---

## 📚 Resources & AI Contribution

### References
- [The Turk Algorithm - A. Sigrist](https://medium.com/@ayogun/push-swap-the-least-amount-of-moves-with-two-stacks-d1e768a71c5a)
- [Push_Swap Visualizer](https://github.com/o-reo/push_swap_visualizer)
- [42 Docs - Push_Swap Tutorial](https://github.com/mcomet/push_swap)

### 🤖 AI Collaboration Disclosure
During the development of this project, an AI Assistant was utilized for:
- **Logic Explanation:** Translating complex pointer arithmetic into visual analogies (Elevators, Uber Pricing).
- **Structure Debugging:** identifying conflicts between sorted `index` (Rank) and current `pos` (Position).
- **Edge Case Identification:** Spotting the '1-node' and 'already sorted' traps that lead to infinite loops.

---

*Thanks .*
