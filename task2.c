#include <stdio.h>
#include <stdlib.h>

typedef int (*op_fn)(int, int);

/* ---- operations ---- */
int add(int a, int b)    { printf("Adding 'a' and 'b'\n"); return a + b; }
int sub(int a, int b)    { printf("Subtracting 'b' from 'a'\n"); return a - b; }
int mul(int a, int b)    { printf("Multiplying 'a' and 'b'\n"); return a * b; }
int divide(int a, int b) { printf("Dividing 'a' by 'b'\n");   return a / b; }
int quit(int a, int b)   { exit(0); return 0; }

/* ---- Main ---- */
int main(void)
{
    int a = 6;
    int b = 3;
    char choice;

    // Array of function pointers: index 0..4
    op_fn ops[5] = { add, sub, mul, divide, quit };

    printf("Operand 'a' : %d | Operand 'b' : %d\n", a, b);
    printf("Specify the operation to perform (0 : add | 1 : subtract | 2 : Multiply | 3 : divide | 4 : exit): ");

    scanf(" %c", &choice);

    int index = choice - '0';       // Convert '0'..'4' → int 0..4
    int result = ops[index](a, b);  // CALL selected operation via pointer

    printf("x = %d\n", result);
    return 0;
}