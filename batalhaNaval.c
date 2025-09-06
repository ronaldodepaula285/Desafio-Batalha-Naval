#include <stdio.h>

#define LINHAS 10
#define COLUNAS 10


int main() {
    
    //Definindo a matriz do jogo
    char matriz[LINHAS][COLUNAS];
    int i, j;
    //Inicializando a matriz com caractere '0' para representar água
    for(i = 0; i < LINHAS; i++) {
        for(j = 0; j < COLUNAS; j++) {
            matriz[i][j] = '0';
        }
    }
    //Exibindo a matriz inicial com linhas numeradas de 1 a 10, e colunas com letras de A a J
    printf("Matriz inicial (0 representa água):\n");
    printf("  A B C D E F G H I J\n");
    for(i = 0; i < LINHAS; i++) {
        printf("%d ", i + 1);
        for(j = 0; j < COLUNAS; j++) {
            printf("%c ", matriz[i][j]);
        }
        printf("\n");
    }
    
        //posicionando um navio na matriz, um com 3 casas em linha e outro com 3 casas em coluna
        //Navio representado pelo caractere '3'
    matriz[2][3] = '3'; //Navio em linha (D3)
    matriz[3][3] = '3'; //Navio em linha (D4)
    matriz[4][3] = '3'; //Navio em linha (D5)
    matriz[5][5] = '3'; //Navio em coluna (F6)
    matriz[5][6] = '3'; //Navio em coluna (G6)
    matriz[5][7] = '3'; //Navio em coluna (H6)  
     //Posicionando 2 navios na diagonal com tamanho 3 usando loop aninhado for
    for(i = 0; i < 3; i++) {
        matriz[7 + i][1 + i] = '3'; //Navio em diagonal (B8, C9, D10)
        matriz[1 + i][7 + i] = '3'; //Navio em diagonal (H2, I3, J4)
    }
    
    //Exibindo a matriz com os navios posicionados
    printf("\nMatriz com navios posicionados:\n");
    printf("  A B C D E F G H I J\n");
    for(i = 0; i < LINHAS; i++) {
        printf("%d ", i + 1);
        for(j = 0; j < COLUNAS; j++) {
            printf("%c ", matriz[i][j]);
        }
        printf("\n");   

    
    }













    return 0;
}