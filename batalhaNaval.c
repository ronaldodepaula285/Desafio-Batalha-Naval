#include <stdio.h>



int main() {
    
    //Definindo a matriz do jogo
    char matriz[10][10];
    int i, j;
    //Inicializando a matriz com '0' para representar água
    for(i = 0; i < 10; i++) {
        for(j = 0; j < 10; j++) {
            matriz[i][j] = '0';
        }
    }
    //Exibindo a matriz inicial com linhas numedadas de 1 a 10, e colunas com letras
    printf("  A B C D E F G H I J\n");
    for(i = 0; i < 10; i++) {
        printf("%d ", i + 1);
        for(j = 0; j < 10; j++) {
            printf("%c ", matriz[i][j]);
        }
        printf("\n");
        }
    
        //posicionando um navio na matriz, um com 3 casas em linha e outro com 3 casas em coluna
    matriz[2][3] = '3'; //Navio em linha (D3)
    matriz[3][3] = '3'; //Navio em linha (D4)
    matriz[4][3] = '3'; //Navio em linha (D5)
    matriz[5][5] = '3'; //Navio em coluna (F6)
    matriz[5][6] = '3'; //Navio em coluna (G6)
    matriz[5][7] = '3'; //Navio em coluna (H6)  
    
    //Exibindo a matriz com os navios posicionados
    printf("\nMatriz com navios posicionados:\n");
    printf("  A B C D E F G H I J\n");
    for(i = 0; i < 10; i++) {
        printf("%d ", i + 1);
        for(j = 0; j < 10; j++) {
            printf("%c ", matriz[i][j]);
        }
        printf("\n");   

    
    }













    return 0;
}