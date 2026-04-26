#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int menor(int n1, int n2){
    if( n1 < n2){
    return n1;

    }else if ( n2 < n1) {
        return n2;
    }
   else{
    return n1;

   }
}




    int main() {

    
       srand(time(NULL));
       int n1 = rand() % 100;
       int n2 = rand() % 100;
       int n3 = rand() % 100;

    printf("Numero:%d\nNumero:%d\nNumero:%d " , n1 , n2, n3);

    int M = menor(n1,n2);
    int resultado = menor (M , n3);
    printf("\nO Menor deles: %d" , resultado);
    
  
    return 0;
}