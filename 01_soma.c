#include <stdio.h>

int main(void) {
    // declaracao de variaveis
    int soma = 0;

    // processamento e saida de dados
    for (int i = 1; i <= 100; ++i) {
        soma = i + i;
        printf("%d + %d = %d\n", i, i, soma);
    }
    
    return 0;
}
