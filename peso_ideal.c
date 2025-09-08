#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
main()
{
    float altura, pesoIdeal;
    char sexo;
    
    printf ("\n Qual é a sua altura em metros :");
    scanf ("%f", &altura);
    
    printf ("\n Qual é seu sexo F (feminino) ou M (masculino)?\n");
    sexo= getchar();
    scanf("%c", &sexo);
;     
    pesoIdeal= (72.7*altura)-58;
    printf ("\n O sexo digitado foi %c e seu peso ideal é %2.f quilos.", sexo, pesoIdeal);

    
}
