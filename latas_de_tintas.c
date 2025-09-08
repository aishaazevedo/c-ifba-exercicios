#include <stdio.h>
#include <stdlib.h>
#include <math.h>

main()
{
    float altura, raio, cilindro, litros, latas, custo;
 printf ("\nDigite o valor da altura em metros: ");
 scanf ("%f",&altura);
 printf ("\nDigite o valor do raio em metros: ");
 scanf ("%f",&raio);
 
 cilindro=3.14*raio*raio + 2*3.14*raio*altura;
 printf ("\n A área do cilindro é %2.f metros quadrados.", cilindro);
 
 latas=cilindro/15;
 printf ("\n A quantidade de latas necessárias é %2.f.", latas);
 custo=latas*20;
 printf ("\n O custo com o valor das tintas será de %2.f reais.", custo);
    
    
    
}
