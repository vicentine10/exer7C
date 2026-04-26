#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand(time(NULL));

    int chute, limite = 5;
    int numero = rand() % limite;

    do
    {
        printf("Digite um número: ");
        scanf("%d", &chute);
        if (chute != numero){
            printf("Errou!\n");
        }
        
    }while (chute != numero);
    printf("Acertou!\n");
}

   

