#include <stdio.h>

// Função recursiva para movimento do Bispo
void moverBispo(int x, int y, int tamanho) {
    if (x >= tamanho || y >= tamanho) return; // limite do tabuleiro
    printf("Bispo em (%d, %d)\n", x, y);
    moverBispo(x + 1, y + 1, tamanho); // diagonal
}

// Função para movimento do Cavalo (todas as possibilidades em L)
void moverCavalo(int x, int y, int tamanho) {
    int movimentos[8][2] = {
        {2, 1}, {2, -1}, {-2, 1}, {-2, -1},
        {1, 2}, {1, -2}, {-1, 2}, {-1, -2}
    };

    for (int i = 0; i < 8; i++) {
        int novoX = x + movimentos[i][0];
        int novoY = y + movimentos[i][1];

        if (novoX >= 0 && novoX < tamanho && novoY >= 0 && novoY < tamanho) {
            printf("Cavalo pode ir para (%d, %d)\n", novoX, novoY);
        }
    }
}

int main() {
    int tamanho = 8; // tabuleiro 8x8

    printf("=== Movimentação do Bispo ===\n");
    for (int i = 1, j = 1; i < tamanho && j < tamanho; i++, j++) {
        printf("Bispo em (%d, %d)\n", i, j);
    }

    printf("\n=== Movimentação da Torre ===\n");
    for (int i = 1; i < tamanho; i++) {
        printf("Torre em (%d, %d)\n", 0, i); // movimento horizontal
    }

    printf("\n=== Movimentação da Rainha ===\n");
    for (int i = 7; i >= 0; i--) {
        printf("Rainha em (%d, %d)\n", 0, i); // movimento para esquerda
    }

    printf("\n=== Movimentação Recursiva do Bispo ===\n");
    moverBispo(0, 0, tamanho);

    printf("\n=== Movimentação do Cavalo ===\n");
    moverCavalo(4, 4, tamanho); // centro do tabuleiro

    return 0;
}