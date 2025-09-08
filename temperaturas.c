#include <stdio.h>

int main()

{
    float F, C, K;
    
    printf("\n Qual a temperatura em Fahrenheit?\n");
    scanf ("%f", &F);
    
    C= 5*(F-32)/9;
    K =  (F-32)*5/9+273,15;
    
    printf ("\n Essa temperatura convertida em Celsius fica %2.f e em Kelvin fica %2.f. \n", C, K);
    return 0;
}
