*This project has been created as part of the 42 curriculum by sobied.*

<div align="center">

# 🖨️ ft_printf
**A versatile and efficient re-implementation of the standard C `printf` function.**

</div>

---

## 📝 Description
The `ft_printf` project is a pivotal milestone in the 42 Core Curriculum. Its primary objective is to recreate the `printf` function from the `stdio.h` library, teaching students the inner workings of variadic functions and the complexities of string formatting in C.

Unlike simpler functions, `printf` requires a deep understanding of how data is stored in memory and how to translate raw bits (like pointers or integers) into human-readable ASCII characters. This project serves as a transition from basic C syntax to more advanced architectural concepts, emphasizing modularity, memory efficiency, and strict adherence to the **Norminette** coding standard.

---

## ⚙️ Instructions

### Compilation
The project includes a robust `Makefile` that handles the compilation of all source files into a static library.

| Command | Action |
|:--- |:--- |
| `make` | Compiles source files and generates `libftprintf.a`. |
| `make clean` | Removes all intermediate object files (`.o`). |
| `make fclean` | Cleans object files and removes the compiled library. |
| `make re` | Performs a full re-build of the project. |

### Integration
To use this library in your own C projects:
1. Copy `libftprintf.a` and `ft_printf.h` into your project folder.
2. Include the header in your `.c` files: `#include "ft_printf.h"`.
3. Compile your project while linking the library:
   ```bash
   cc main.c -L. -lftprintf -o my_program