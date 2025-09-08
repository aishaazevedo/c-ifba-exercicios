#include <stdio.h>

int main()
{
    float n1, n2, n3;
    
    printf ("\n Digite um número \n");
    scanf ("%f", &n1);
    
    printf ("\n Digite outro número \n");
    scanf ("%f", &n2);
    
    printf ("\n Digite outro número \n");
    scanf ("%f", &n3);
    
    if (n1>n2 && n1>n3){
        printf ("\n %f é o maior número", n1);
    }
    else if (n2>n1 && n2>n3){
        printf ("\n %f é o maior número", n2);
    }
    
    else {
        printf ("\n %3.f é o maior número", n3);
    }
    return 0;
}
