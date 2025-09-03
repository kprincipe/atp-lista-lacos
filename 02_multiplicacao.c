#include <stdio.h>

int main(void) {
    // declaracao de variaveis
    int mult = 0;

    // processamento e saida de dados
    for (int i = 1; i <= 100; ++i) {
        mult = i * i;
        printf("%d * %d = %d\n", i, i, mult);
    }
    
    return 0;
}
