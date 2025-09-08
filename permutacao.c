#include <stdio.h>

int main()
{
    int n1, n2, temp;
    printf("\nDigite um número\n");
    scanf("%d", &n1);
    printf("\nDigite outro número\n");
    scanf("%d", &n2);
    
    temp=n1;
    n1=n2;
    n2=temp;
    
    printf ("\n Agora o primeiro número é %d e o segundo número é %d. \n", n1, n2);

    return 0;
}
