#include <stdio.h>

int main(void) {
    int c = 0;
    
    for (int i = 100; i <= 200; ++i) {
        if (i % 2 != 0) {
            c += 1;
        }
    }

    printf("Existem %d numeros impares entre 100 e 200\n", c);
}
