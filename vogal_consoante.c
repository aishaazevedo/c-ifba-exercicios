
#include <stdio.h>
#include <string.h>

int main()
{
    char letra;
    
    printf("\n Digite uma letra:");
    scanf ("%c", &letra);
    
    if (letra=='A' || letra=='E' || letra=='I' || letra=='O' || letra=='U'|| letra == 'a' || letra == 'e' || letra == 'i' || letra == 'o' || letra == 'u')
    {
        printf(" é vogal\n");
    } else {
        printf("é consoante");
    }

    return 0;
}
