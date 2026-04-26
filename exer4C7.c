#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int numero(){
    return rand() % 10; // 0 a 9
}




int main() {

    srand(time(NULL));

    int n1 = numero();
    int n2 = numero();

    int soma = n1+n2;

    int palpite;   
    
    int pontos = 0;

    printf("%d + %d = " , n1 , n2);
    scanf("%d" , &palpite);
        
    while (palpite == soma)
    {
        printf("Párabens usuário você acertou!\n");
        printf("\nPontos: %d\n ", ++pontos);

        n1 = numero();
        n2 = numero();
        soma = n1+n2;

        printf("\n%d + %d = " , n1 , n2);
        scanf("%d" , &palpite);
        

    }

    printf("\nGAME OVER!, continue estudando!");
    printf("\nPontos zerados!");
    
    
  
    return 0;
}