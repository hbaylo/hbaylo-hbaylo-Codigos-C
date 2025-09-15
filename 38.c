#include <stdio.h>
int main(){
    int tamanho, coluna, linha;
    int inicioMatriz, finalMatriz;
    int elemento;
    do
    {
        scanf("%d", &tamanho);
        if (tamanho == 0)
            return 0;
        int m[tamanho][tamanho];
        inicioMatriz = 0;
        finalMatriz = tamanho;
        elemento = 1;
     while (finalMatriz > 0){
        for (linha = inicioMatriz; linha < finalMatriz; linha++)
            for (coluna = inicioMatriz; coluna < finalMatriz; coluna++)
                m[linha][coluna] = elemento;
            inicioMatriz++;
            finalMatriz--;
            elemento++;
        }
        for (linha = 0; linha < tamanho; linha++){
            for(coluna = 0; coluna < tamanho; coluna++){
                if (coluna == 0)
                printf("%3d", m[linha][coluna]);
                else
                printf("%3d", m[linha][coluna]);
            }
            printf("\n");
        } 
    }
    while (1);
}