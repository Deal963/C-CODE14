// Q136 (Enum): Use enum to represent menu choices (ADD, SUBTRACT, MULTIPLY) and perform operations using switch.

#include <stdio.h>

enum Operation {
    ADD,
    SUBTRACT,
    MULTIPLY
};

int main() {
    enum Operation op;
    int num1, num2, result;
    
    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);
    
    printf("Enter operation (0=ADD, 1=SUBTRACT, 2=MULTIPLY): ");
    scanf("%d", &op);
    
    switch(op) {
        case ADD:
            result = num1 + num2;
            printf("Result: %d\n", result);
            break;
        case SUBTRACT:
            result = num1 - num2;
            printf("Result: %d\n", result);
            break;
        case MULTIPLY:
            result = num1 * num2;
            printf("Result: %d\n", result);
            break;
        default:
            printf("Invalid operation\n");
    }
    
    return 0;
}