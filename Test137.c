// Q138 (Enum): Print all enum names and integer values using a loop.

#include <stdio.h>

enum Colors {
    RED,
    GREEN,
    BLUE,
    YELLOW,
    BLACK
};

int main() {
    char *colorNames[] = {"RED", "GREEN", "BLUE", "YELLOW", "BLACK"};
    
    for (int i = RED; i <= BLACK; i++) {
        printf("%s = %d\n", colorNames[i], i);
    }
    
    return 0;
}