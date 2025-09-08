#include <stdio.h>

int main()
{
    float n1, n2, n3, soma1, soma2, soma3;
    
    printf("\nDigite um número:\n");
    scanf ("%f", &n1);
    
    printf("\nDigite um número:\n");
    scanf ("%f", &n2);
    
    printf("\nDigite um número:\n");
    scanf ("%f", &n3);
    
    soma1= n1+n2;
    soma2= n2+n3;
    soma3= n1+n3;
    
    if (soma1>soma2 && soma1>soma3){
        printf("\nOs maiores números são %2.f e %2.f. Sua soma é %2.f.", n1, n2, soma1);
    }
    
   else if (soma2>soma1 && soma2> soma3){
       printf ("\nOs maiores números são %2.f e %2.f. Sua soma é %2.f. ", n2, n3, soma2);
   }
   else {
       printf ("\nOs maiores números são %2.f e %2.f. Sua soma é %2.f.", n1, n3, soma3);
   }

    return 0;
}
