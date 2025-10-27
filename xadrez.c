#include <stdio.h>

/*
  Programa: xadrez.c
  Objetivo: Simular movimentos de três peças de xadrez (Torre, Bispo, Rainha)
  Regras:
    - Torre: mover 5 casas para a direita (usa for)
    - Bispo: mover 5 casas na diagonal cima-direita (usa while)
    - Rainha: mover 8 casas para a esquerda (usa do-while)

  Observações:
    - Os números de casas são definidos por variáveis inteiras no código.
    - Saída: a cada casa percorrida imprimir a direção com printf.
    - Uso apenas de variáveis inteiras e strings (char arrays) conforme solicitado.
*/

int main(void) {
    /* Variáveis que definem quantas casas cada peça vai andar */
    int casas_torre = 5;   // Torre: 5 casas para a direita
    int casas_bispo = 5;   // Bispo: 5 casas na diagonal cima-direita
    int casas_rainha = 8;  // Rainha: 8 casas para a esquerda

    /* Nomes das peças como strings (opcional, apenas para clareza) */
    char nome_torre[] = "Torre";
    char nome_bispo[] = "Bispo";
    char nome_rainha[] = "Rainha";

    /* --- Movimento da Torre (usa for) --- */
    printf("%s: movendo %d casas para a direita\n", nome_torre, casas_torre);
    for (int passo = 0; passo < casas_torre; passo++) {
        /* A cada casa percorrida, imprimimos a direção "Direita" */
        printf("Direita\n");
    }

    printf("\n"); // linha em branco para separar blocos

    /* --- Movimento do Bispo (usa while) --- */
    printf("%s: movendo %d casas na diagonal (Cima Direita)\n", nome_bispo, casas_bispo);
    int passo_bispo = 0;
    while (passo_bispo < casas_bispo) {
        /* Bispo se move em diagonal -> representamos como combinação de duas direções */
        printf("Cima Direita\n");
        passo_bispo++;
    }

    printf("\n"); // separador

    /* --- Movimento da Rainha (usa do-while) --- */
    printf("%s: movendo %d casas para a esquerda\n", nome_rainha, casas_rainha);
    int passo_rainha = 0;
    if (casas_rainha > 0) {
        do {
            /* Rainha pode se mover em todas as direções; aqui simulamos para a esquerda */
            printf("Esquerda\n");
            passo_rainha++;
        } while (passo_rainha < casas_rainha);
    }

    return 0;
}
