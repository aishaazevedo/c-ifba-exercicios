#include <stdio.h>

int main()
{
    int valor, n100, n50, n20, n10, n5, n2, n1;
    printf("\nDigite o valor\n");
    scanf ("%d",&valor);
    
    n100= valor/100;
    valor= valor%100;
    
    n50= valor/50;
    valor=valor%50;
    
    n20=valor/20;
    valor=valor%20;
    
    n10=valor/10;
    valor=valor%10;
    
    n5=valor/5;
    valor=valor%5;
    
    n2=valor/2;
    valor=valor%2;
    
    n1=valor;
    
    printf("\nVocê receberá %d notas de 100, %d notas de 50, %d notas de 20, %d notas de 10, %d notas de 5, %d notas de 2 e %d notas de 1.\n", n100, n50, n20, n10, n5, n2, n1);
    return 0;
}
