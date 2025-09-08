#include <stdio.h>

int main()
{
    int mes;
    printf("Digite o número equivalente ao mês\n");
    scanf ("%d", &mes);
    
    if (mes==1 || mes==3 ||mes==5||mes==7||mes==8||mes==10||mes==12)
    {
        printf( "\nEsse mês tem 31 dias");
    }
    else if (mes==2){
        printf ("\nEsse mês tem 28 ou 29 dias");
    }
    else{
        printf("\nEsse mês tem 30 dias");
    }
    return 0;
}
