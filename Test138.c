// Q139 (Enum): Show that enums store integers by printing assigned values.

#include <stdio.h>

enum Values {
    FIRST = 5,
    SECOND = 10,
    THIRD = 15,
    FOURTH = 20
};

int main() {
    enum Values val = SECOND;
    
    printf("FIRST = %d\n", FIRST);
    printf("SECOND = %d\n", SECOND);
    printf("THIRD = %d\n", THIRD);
    printf("FOURTH = %d\n", FOURTH);
    
    printf("\nStored value: %d\n", val);
    printf("Size of enum: %lu bytes\n", sizeof(enum Values));
    
    return 0;
}