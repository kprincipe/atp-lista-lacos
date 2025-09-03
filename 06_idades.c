#include <stdio.h>

int main(void) {
    // declaracao de variaveis
    int idades[256], contador = 0, op = 1;
    float media = 0;

    // enrtrada de dados
    while (op != 0) {
        printf("0 - Sair\n");
        printf("Digite uma idade: ");
        scanf("%d", &op);

        if (op != 0) idades[contador++] = op;
        if (op == 0) idades[contador] = -1;
        
        printf("\n");
    }

    // processamento de dados
    for (int i = 0; i < contador; ++i) {
        media += (float) idades[i];
    }
    media /= contador;
    
    // saida de dados
    printf("--------------------------------\n");
    printf("Media das idades: %.2f\n", media);
    printf("--------------------------------\n");

    printf("\n");
    
    return 0;
}
