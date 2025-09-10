#include <stdio.h>

// Desafio Batalha Naval - MateCheck
// Este código inicial serve como base para o desenvolvimento do sistema de Batalha Naval.
// Vamos implementar os níveis passo a passo.

int main() {
    // ==============================
    // NÍVEL NOVATO - Posicionamento dos Navios
    // ==============================

    // Tabuleiro 5x5 inicializado com zeros
    int tabuleiro[5][5] = {0};

    // Navio horizontal (3 casas)
    int x1 = 2, y1 = 1; // posição inicial
    for (int i = 0; i < 3; i++) {
        tabuleiro[x1][y1 + i] = 1;
    }

    // Navio vertical (4 casas)
    int x2 = 0, y2 = 4; // posição inicial
    for (int i = 0; i < 4; i++) {
        tabuleiro[x2 + i][y2] = 2;
    }

    // Exibir as coordenadas dos navios
    printf("=== NÍVEL NOVATO ===\n");
    printf("\nCoordenadas do Navio Horizontal (valor = 1):\n");
    for (int i = 0; i < 3; i++) {
        printf("(%d, %d)\n", x1, y1 + i);
    }

    printf("\nCoordenadas do Navio Vertical (valor = 2):\n");
    for (int i = 0; i < 4; i++) {
        printf("(%d, %d)\n", x2 + i, y2);
    }

    // Exibir o tabuleiro completo
    printf("\nTabuleiro 5x5:\n");
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            printf("%d ", tabuleiro[i][j]);
        }
        printf("\n");
    }

    return 0;
}
