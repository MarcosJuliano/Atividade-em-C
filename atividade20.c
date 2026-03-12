/*20. Fazer um programa para:
a. receber 10 números inteiros do usuário em um array
b. copiar os pares para o array pares e os ímpares para o array ímpares, na
ordem em que aparecem
c. mostrar os arrays resultantes no final

Ex: se o usuário forneceu: 7, 4, 2, 9, 3, 5, 0, 2, 3, 6
o array pares deve conter: 4, 2, 0, 2, 6
o array ímpares deve conter: 7, 9, 3, 5, 3*/
#include <stdio.h>

int main(void){
    int matriz[10],matrizPar[10],matrizImpar[10], tamanhoP = 0, tamanhoI = 0;

    for (int i = 0; i < 10; i++)
    {
        printf("Digite o %d valor: ",i+1);
        scanf("%d",&matriz[i]);

        if (matriz[i]%2 == 0)
        {
            matrizPar[tamanhoP] = matriz[i];
            tamanhoP = tamanhoP+1;
        } else if (matriz[i]%2 != 0)
        {
            matrizImpar[tamanhoI] = matriz [i];
            tamanhoI = tamanhoI+1;
        }
    }

    printf("\nNumeros fornecidos: ");
    for (int j = 0; j < 10; j++)
    {
        printf("%d,",matriz[j]);
    }
        printf("\n");
    
    printf("Numeros pares: ");
    for (int k = 0; k < tamanhoP; k++)
    {
        printf("%d,",matrizPar[k]);
    }
    printf("\n");
        
    printf("Numeros Impares: ");
    for (int l = 0; l < tamanhoI; l++)
    {
        printf("%d,",matrizImpar[l]);
    }
    printf("\n");
    

    return 0;
}