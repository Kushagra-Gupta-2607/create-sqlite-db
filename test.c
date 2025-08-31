#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Function prototypes
void print_hello(void);
int add_numbers(int a, int b);
void demonstrate_arrays(void);

int main(void) {
    printf("=== Welcome to Your C Development Environment ===\n\n");
    
    // Demonstrate basic functionality
    print_hello();
    
    int result = add_numbers(5, 3);
    printf("5 + 3 = %d\n\n", result);
    
    demonstrate_arrays();
    
    printf("=== Program completed successfully! ===\n");
    return 0;
}

void print_hello(void) {
    printf("Hello from C! Your development environment is ready.\n");
}

int add_numbers(int a, int b) {
    return a + b;
}

void demonstrate_arrays(void) {
    printf("Demonstrating array operations:\n");
    
    int numbers[5] = {1, 2, 3, 4, 5};
    int sum = 0;
    
    for (int i = 0; i < 5; i++) {
        sum += numbers[i];
        printf("numbers[%d] = %d\n", i, numbers[i]);
    }
    
    printf("Sum of array elements: %d\n\n", sum);
} 