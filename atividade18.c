/*18. Faça um programa que leia um vetor de 15 posições e o compacte, ou seja,
elimine as posições com valor zero. Para isso, todos os elementos à frente do valor
zero, devem ser movidos uma posição para trás no vetor.*/
#include <stdio.h>

int main(){

    int vetor[15];
    int tamanho = 15;

    for(int i = 0; i < 15; i++){
        printf("vetor[%d] = ", i);
        scanf("%d", &vetor[i]);
    }

    for(int i = 0; i < tamanho; i++){

        if(vetor[i] == 0){

            for(int j = i; j < tamanho - 1; j++){
                vetor[j] = vetor[j + 1];
            }

            tamanho--;
            i--; 
        }
    }

    printf("\nVetor compactado:\n");

    for(int i = 0; i < tamanho; i++){
        printf("%d ", vetor[i]);
    }

    printf("\n");

    return 0;
}