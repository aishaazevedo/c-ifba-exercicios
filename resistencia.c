#include <stdio.h>

int main()
{
    float alt, sombra, somP, predio;
    
    printf("\n Digite sua altura:\n");
    scanf("%f", &alt);
    
    printf("\nDigite sua sombra:\n");
    scanf("%f", &sombra);
    
    
    printf("\nDigite a sombra do prédio:\n");
    scanf("%f", &somP);
    
    predio=(alt*somP)/sombra;
    
    printf("\n A altura do prédio é %2.f.\n", predio);
    return 0;
}
