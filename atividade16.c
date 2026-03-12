/*16. Faça um programa que leia dois vetores de 10 elementos. Crie um vetor que seja
a união entre os 2 vetores anteriores, ou seja, que contém os números dos dois
vetores. Não deve conter números repetidos.*/
#include <stdio.h>

int main(void){

    int vetor1[10], vetor2[10], vetor3[20];
    int pos = 0;
    int repetido;

    for(int i = 0; i < 10; i++){
        printf("vetor1[%d] = ", i);
        scanf("%d", &vetor1[i]);

        vetor3[pos] = vetor1[i];
        pos++;
    }

    printf("\n");

    for(int i = 0; i < 10; i++){
        printf("vetor2[%d] = ", i);
        scanf("%d", &vetor2[i]);
    }

    printf("\n");

    for(int i = 0; i < 10; i++){

        repetido = 0;

        for(int j = 0; j < pos; j++){
            if(vetor2[i] == vetor3[j]){
                repetido = 1;
                break;
            }
        }

        if(!repetido){
            vetor3[pos] = vetor2[i];
            pos++;
        }
    }

    printf("Uniao dos vetores:\n");

    for(int i = 0; i < pos; i++){
        printf("vetor3[%d] = %d\n", i, vetor3[i]);
    }

    return 0;
}