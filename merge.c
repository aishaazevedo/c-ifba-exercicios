#include <stdio.h>
#include <stdlib.h>

// PROTÓTIPOS 
void merge(int *V, int inicio, int meio, int fim);
void mergeSort(int *V, int inicio, int fim);
void imprimeVetor(int *V, int n);

int main() {
    
    int vetor[] = {45, 12, 88, 5, 33, 9, 76, 1};
    int n = sizeof(vetor) / sizeof(vetor[0]); // tamanho do vetor

    printf("Vetor original:\n");
    imprimeVetor(vetor, n);

    mergeSort(vetor, 0, n - 1);

    printf("\nVetor ordenado com Merge Sort:\n");
    imprimeVetor(vetor, n);

    return 0;
}

// Função auxiliar para imprimir o vetor
void imprimeVetor(int *V, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", V[i]);
    }
    printf("\n");
}

void mergeSort(int *V, int inicio, int fim){
    int meio;
    if(inicio < fim){
        meio = (inicio + fim) / 2;
        mergeSort(V, inicio, meio);     // Ordena a primeira metade
        mergeSort(V, meio + 1, fim);    // Ordena a segunda metade
        merge(V, inicio, meio, fim);    // Intercala as duas metades ordenadas
    }
}

// -------------------------------------------------------------------

void merge(int *V, int inicio, int meio, int fim){
    int *temp, p1, p2, tamanho, i, j, k;
    int fim1 = 0, fim2 = 0;
    tamanho = fim - inicio + 1;
    p1 = inicio;
    p2 = meio + 1;

    // Espaço temporário
    temp = (int *) malloc(tamanho * sizeof(int));

    if(temp != NULL){
        for(i = 0; i < tamanho; i++){
            if(!fim1 && !fim2){ // combina ordenados
                if(V[p1] < V[p2]){
                    temp[i] = V[p1++];
                } else {
                    temp[i] = V[p2++];
                }
                
                // Verifica se acabou um dos subconjuntos
                if(p1 > meio) fim1 = 1;
                if(p2 > fim) fim2 = 1;
            } else { // Copia os elementos que sobraram
                if(!fim1){
                    temp[i] = V[p1++];
                } else {
                    temp[i] = V[p2++];
                }
            }
        }
        
        // Copia os elementos ordenados do vetor temporário p/ o original 
        for(j = 0, k = inicio; j < tamanho; j++, k++){
            V[k] = temp[j];
        }
    }
    
    free(temp);
}
