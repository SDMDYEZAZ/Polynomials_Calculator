## 2. Features

- Polynomial Addition
- Polynomial Subtraction
- Polynomial Multiplication
- Polynomial Evaluation
- Singly Linked List Implementation
- Dynamic Memory Allocation
- Input Validation
- Support for Positive and Negative Exponents
- Memory Deallocation

## 3. Technologies Used

- **Programming Language:** C
- **Data Structure:** Singly Linked List
- **Compiler:** GCC
- **Build Tool:** Makefile
- **Concepts:** Pointers, Dynamic Memory Allocation and Modular Programming

## 4. Project Structure

```text
Polynomial-Calculator/
│
├── main.c
├── poly.h
├── insert.c
├── read.c
├── print.c
├── arithmetic.c
├── free.c
├── Makefile
└── README.md
```

## 5. Flowchart

```mermaid
flowchart TD
    A([Start]) --> B[Read Polynomial 1]
    B --> C[Create Linked List]
    C --> D[Read Polynomial 2]
    D --> E[Create Linked List]
    E --> F[Read Value of x]
    F --> G[Validate Input]
    G --> H[Perform Arithmetic Operations]
    H --> I[Addition]
    H --> J[Subtraction]
    H --> K[Multiplication]
    I --> L[Generate Result Polynomials]
    J --> L
    K --> L
    L --> M[Display Input and Result Polynomials]
    M --> N[Evaluate Polynomials]
    N --> O[Display Evaluation Results]
    O --> P[Free Allocated Memory]
    P --> Q([End])
```

## 6. Data Structure

This project uses a **Singly Linked List** to represent polynomials.

Each node contains three fields:

- **Coeff:** Stores the coefficient of a polynomial term.
- **Exp:** Stores the exponent of the term.
- **Next:** Points to the next node in the linked list.

### Example

Polynomial:

`5x^3 + 4x^2 + 2x + 7`

Linked List Representation:

```text
[5 | 3 | Next] -> [4 | 2 | Next] -> [2 | 1 | Next] -> [7 | 0 | NULL]
```

Terms are maintained in descending order of exponents. Terms having identical exponents are combined automatically.

## 7. Compilation and Execution

### Using Makefile

Compile the project:

```bash
make
```

Run the executable:

```bash
./polycal
```

### Manual Compilation

```bash
gcc main.c insert.c print.c read.c arithmetic.c free.c -o polycal -lm
```

Run:

```bash
./polycal
```

## 8. Mathematical Operations

1. **Addition:** Adds coefficients of terms having the same exponent.
2. **Subtraction:** Negates the coefficients of the second polynomial and adds it to the first.
3. **Multiplication:** Multiplies each term of the first polynomial with every term of the second polynomial.
4. **Evaluation:** Calculates the polynomial value for a given value of x using the power function.

## 9. Sample Input and Output

### Input

```text
Polynomial 1:
3x^2 + 2x + 1

Polynomial 2:
2x^2 + 4x + 3

Value of x:
2
```

### Expected Output

```text
P1(x)        = 3x^2 + 2x + 1
P2(x)        = 2x^2 + 4x + 3

P1 + P2      = 5x^2 + 6x + 4
P1 - P2      = x^2 - 2x - 2
P1 * P2      = 6x^4 + 16x^3 + 18x^2 + 10x + 3

Evaluation at x = 2.00
P1(2.00)     = 17.00
P2(2.00)     = 19.00
(P1+P2)(2.00) = 36.00
(P1-P2)(2.00) = -2.00
(P1*P2)(2.00) = 323.00
```

## 10. Memory Management

Dynamic memory allocation is used to create polynomial nodes at runtime.

- `malloc()` allocates memory for new nodes.
- `Insert_Term()` inserts terms in descending exponent order.
- `Append_Term()` appends terms to the result list.
- `Free_Poly()` releases all dynamically allocated nodes.

This helps manage memory efficiently and prevents memory leaks when the program finishes.

## 11. Applications

- Understanding polynomial arithmetic operations.
- Learning linked list implementation.
- Practicing pointers and dynamic memory allocation.
- Understanding modular programming in C.
- Applying data structures to mathematical problems.

## 12. Future Enhancements

- Implement polynomial division.
- Add an interactive menu-driven interface.
- Support floating-point coefficients.
- Implement polynomial differentiation.
- Implement polynomial integration.
- Improve polynomial expression input.

## 13. Author

Developed as a C programming and Data Structures project.
