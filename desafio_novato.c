#include <stdio.h>

#define TAM 10
#define NAVIO 3

int main() {
    int board[TAM][TAM];
    int i, j;

    // 1. Inicializar o tabuleiro com 0
    for (i = 0; i < TAM; i++) {
        for (j = 0; j < TAM; j++) {
            board[i][j] = 0;
        }
    }

    // ------------------------------------------
    // 2. Coordenadas dos navios DEFINIDAS NO CÓDIGO
    // Coordenadas do navio horizontal
    int h_linha = 2;   // linha do navio horizontal
    int h_coluna = 4;  // coluna inicial dele

    // Coordenadas do navio vertical
    int v_linha = 5;   // linha inicial do navio vertical
    int v_coluna = 7;  // coluna dele
    // ------------------------------------------

    // 3. Validar NAVIO HORIZONTAL
    if (h_coluna + NAVIO > TAM) {
        printf("Navio horizontal NAO cabe no tabuleiro!\n");
        return 0;
    }

    // Checar sobreposição
    for (j = h_coluna; j < h_coluna + NAVIO; j++) {
        if (board[h_linha][j] != 0) {
            printf("Navio horizontal sobreposto!\n");
            return 0;
        }
    }

    // Colocar o navio horizontal
    for (j = h_coluna; j < h_coluna + NAVIO; j++) {
        board[h_linha][j] = 3;
    }

    // 4. Validar NAVIO VERTICAL
    if (v_linha + NAVIO > TAM) {
        printf("Navio vertical NAO cabe no tabuleiro!\n");
        return 0;
    }

    // Checar sobreposição
    for (i = v_linha; i < v_linha + NAVIO; i++) {
        if (board[i][v_coluna] != 0) {
            printf("Navio vertical sobreposto!\n");
            return 0;
        }
    }

    // Colocar o navio vertical
    for (i = v_linha; i < v_linha + NAVIO; i++) {
        board[i][v_coluna] = 3;
    }

    // 5. Exibir o tabuleiro
    printf("\nTABULEIRO:\n");
    for (i = 0; i < TAM; i++) {
        for (j = 0; j < TAM; j++) {
            printf("%d ", board[i][j]);
        }
        printf("\n");
    }

    return 0;
}
