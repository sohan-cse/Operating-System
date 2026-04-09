#include <stdio.h>
#include <stdlib.h>

int global_var;  // Global variable

void check_variable_location() {
    int stack_var;           // Local variable → Stack
    int *heap_var = malloc(sizeof(int));  // Dynamic variable → Heap

    printf("Address of global_var: %p (Global/Static)\n", &global_var);
    printf("Address of stack_var:  %p (Stack)\n", &stack_var);
    printf("Address of heap_var:   %p (Heap)\n", heap_var);

    free(heap_var);  // Always free heap memory
}

int main() {
    check_variable_location();
    return 0;
}
