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
    
    

    printf("%d + %d = " , n1 , n2);
    scanf("%d" , &palpite);
        
    if (palpite == soma)
    {
        printf("Párabens usuário você acertou!");
    }
    else{
        printf("Você errou usuário, continue estudando!");
    }
    
  
    return 0;
}