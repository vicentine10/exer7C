#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void menor(int n1, int n2, int n3){
    if( n1 < n2 && n1 < n3){
         printf("O primeiro número é menor que os demais");
    }else if ( n2 < n1 && n2 < n3 ){ 
        printf("O segundo número é menor que os demais");
    }
    else{
        printf("O terceiro número é menor que os demais");
    }
}



    int main() {
        int n1, n2 , n3;
    
        printf("Informe o primeiro número: ");
        scanf("%d" , &n1);

        printf("Informe o segundo número: ");
        scanf("%d" , &n2);

        printf("Informe o terceiro número: ");
        scanf("%d" , &n3);


        menor(n1,n2,n3);

    

  
    return 0;
}