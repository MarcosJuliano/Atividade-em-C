/*14. Faça um programa que receba 6 números inteiros e mostre:
· Os números pares digitados;
· A soma dos números pares digitados;
· Os números ímpares digitados;
· A quantidade de números ímpares digitados;*/
#include <stdio.h>

int main(void){

    int vetor[6],
    contadorP = 0,
    pares[contadorP],
    somaPar = 0,
    contadorI = 0,
    impares[contadorI = 0],
    qtdImp = 0;

    for (int i = 0; i < 6; i++)
    {
        printf("Digite o %d numero:",i+1);
        scanf("%d",&vetor[i]);

        if (vetor[i]%2==0)
        {
            pares[contadorP] = vetor[i];
            somaPar = vetor[i]+somaPar;
            contadorP = contadorP+1;
        } else if (vetor[i]%2==1)
        {
            impares[contadorI] = vetor[i];
            qtdImp = qtdImp+1;
            contadorI = contadorI+1;
        }
    }
    
    printf("\nNumeros Pares digitados:\n");
    if (contadorP == 0)
    {
        printf("Nenhum numero par digitado!\n");
    }
    for (int j = 0; j < contadorP; j++)
    {
        printf("%d\n",pares[j]);
    }
    printf("A soma dos numeros pares digitados: %d\n",somaPar);
    

    printf("\nNumeros Pares digitados:\n");
    for (int k = 0; k < contadorI; k++)
    {
        printf("%d\n",impares[k]);
    }
    if (contadorI == 0)
    {
        printf("Nenhum numero impar digitado!\n");
    }
    printf("A quantidade de numeros impares digitados: %d",qtdImp);
    
    return 0;
}