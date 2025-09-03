#include <stdio.h>

int main(void) {
    // declaracao de variaveis
    int somatorio;

    // processamento de dados
    for (int i = 1; i <= 500; ++i) {
        if (i % 2 == 0) somatorio += i;
    }

    // saida de dados
    printf("Somatorio de pares (1-500): %d\n", somatorio);
    return 0;
}
