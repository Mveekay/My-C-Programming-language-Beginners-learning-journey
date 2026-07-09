# c-learning-journey
A collection of C programs demonstrating my learning progress
1. C is procedural and low-level
C doesn't have objects, classes, or built-in high-level abstractions. You write functions that operate on data, and you're close to the hardware — memory addresses, bytes, and CPU-level behavior are visible and controllable.
2. Everything starts with main()
cint main(void) {
    // program logic
    return 0;
}
return 0 signals success to the OS; nonzero usually signals an error.
3. Static typing, manual memory
Every variable has a fixed type declared up front:
cint age = 25;
float price = 9.99;
char grade = 'A';
C won't manage memory for you. You allocate and free it yourself using malloc, calloc, realloc, and free. Forgetting to free memory causes leaks; using it after freeing causes undefined behavior.
4. Pointers are central
A pointer holds a memory address. This is arguably the defining feature of C.
cint x = 10;
int *p = &x;   // p holds address of x
*p = 20;       // dereference: x is now 20
Pointers enable:

Passing large data to functions without copying it
Building dynamic data structures (linked lists, trees)
Direct memory manipulation
Arrays (an array name decays to a pointer to its first element)

5. Arrays and strings are primitive
Arrays are contiguous blocks of memory with no bounds checking:
cint nums[5] = {1, 2, 3, 4, 5};
Strings are just arrays of char ending in a null terminator '\0':
cchar name[] = "Claude";  // {'C','l','a','u','d','e','\0'}
C won't stop you from writing past the end of an array — that's your responsibility.
6. Functions and modularity
Programs are broken into functions with explicit signatures:
cint add(int a, int b) {
    return a + b;
}
Function declarations (prototypes) let you use a function before it's defined, usually via header files.
7. Separate compilation: headers and source files

.c files contain implementation
.h files contain declarations (function prototypes, struct definitions, macros)
The preprocessor handles #include, #define, and conditional compilation before actual compilation

c#include <stdio.h>
#define MAX_SIZE 100
8. Structs for grouping data
C has no classes, but struct lets you bundle related data:
cstruct Point {
    int x;
    int y;
};

struct Point p1 = {3, 4};
9. Manual control = manual responsibility
C trusts the programmer completely. This means:

No automatic bounds checking
No garbage collection
No built-in exception handling
Undefined behavior (crashes, corruption) when misused

This is a tradeoff: maximum performance and control, at the cost of safety nets.
10. Compilation model
C code goes through: preprocessing → compilation → assembly → linking → executable. Understanding this helps explain errors like "undefined reference" (linker) vs. syntax errors (compiler).
11. The standard library is minimal
stdio.h (I/O), stdlib.h (memory, conversions), string.h (string ops), math.h — C gives you a small toolkit and expects you to build the rest yourself.
