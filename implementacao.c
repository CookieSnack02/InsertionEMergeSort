#include <stdio.h> 
#include <stdlib.h> //Biblioteca para geração de números aleatórios

int gerarVetorAleatorio(int vetor[], int tamanhoVetor){
    for(int i = 0; i < tamanhoVetor; i++){
        vetor[i] = rand() % 100; // Gera números aleatórios entre 0 e 99
    }
    return vetor;
}

void insertionSort(int vetor[]){
    for(int i = 1; i < sizeof(vetor) - 1; i++){
        int chave = vetor[i]; 
        int j = i - 1; 
        while (j >= 0 && vetor[j] > chave){
            vetor[j + 1] = vetor[j];
            j = j - 1; 
        }
        vetor[j + 1] = chave;
    }


} 

void mergeSortDivisao(){
    
}

void mergeSort(){

}




int main(void){
    int tamanhoVetor = 0; 
    printf("Digite o tamanho do vetor: "); 
    scanf("%d", &tamanhoVetor);
    int *vetor = malloc((size_t)tamanhoVetor * sizeof *vetor);
    //Fazendo uma alocação dinâmica de memória (malloc) -> guarda o endereço de onde os números começam na memória -> Coleta o tamanho do vetor -> Mutiplica pela quantidade de bytes que cada número ocupa na memória 
    if (vetor == NULL) {
        return 1;
    }
    



}