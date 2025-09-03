#include <stdio.h>

int main(void) {
    // declaracao de variaveis
    int a, b;

    // entrada de dados
    printf("Insira valor de A: ");
    scanf("%d", &a);

    // processamento e validacao
    while (1) {
        printf("Insira valor de B: ");
        scanf("%d", &b);
        printf("\n");

        if (b > a) break;
    }
    
    return 0;
}
