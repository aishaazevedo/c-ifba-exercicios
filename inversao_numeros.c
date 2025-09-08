#include <stdio.h>

int main()
{
    int n, n2, n3, invertido;
    
    printf("\n Digite um número de 3 algarismos:\n");
    scanf("%d", &n); 
    
    invertido =n/100;
    n2=invertido; 
    n= n%100;
    
    invertido= n/10;
    n3=invertido;
    
    n=n%10;
    
   invertido= (n*100)+(n3*10)+(n2*1);
    
    
    
    
    printf ("Esse número invertido é %d", invertido);

    return 0;
}
