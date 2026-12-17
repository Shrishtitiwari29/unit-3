# Unit III – Array and Functions (C Programming)

Programs prepared from the Unit III college presentation for PL-II C Programming.

## Contents

### Arrays
1. `01_array_initialization.c` – Initialize and display a 1D array.
2. `02_array_declaration_assignment_access.c` – Declare, assign, and access array elements.
3. `03_find_maximum_element.c` – Find the maximum element and its position.
4. `04_2d_array_traversal.c` – Traverse a 2D array.
5. `05_2d_array_rows_columns.c` – Display a 2D array with 5 rows and 2 columns.
6. `06_2d_array_input_and_display.c` – Read and display a 4 × 5 array.
7. `07_3d_array_initialization.c` – Initialize and display a 3D array.

### Functions
8. `08_add_two_numbers_function.c` – Function prototype, call, and definition.
9. `09_function_types_examples.c` – Four types of functions based on arguments and return value.
10. `10_cube_using_user_defined_function.c` – User-defined function to calculate a cube.
11. `11_check_even_or_odd.c` – Check whether a number is even or odd using a function.
12. `12_call_by_value.c` – Demonstrate call by value.
13. `13_call_by_reference_using_pointers.c` – Demonstrate address passing using pointers.
14. `14_recursive_factorial.c` – Calculate factorial using recursion.

## Compile and run

Using GCC:

```bash
gcc 01_array_initialization.c -o program
./program
```

On Windows, run `program.exe` instead of `./program`.

Each `.c` file is a separate program and should be compiled separately.

## Notes
- Programs follow the concepts and examples in the Unit III presentation.
- A few syntax/portability corrections were made where needed (for example, standard `int main(void)` and input validation).
- In C, the example commonly called “call by reference” passes a variable's address to a function using a pointer. C technically passes that pointer value by value.
