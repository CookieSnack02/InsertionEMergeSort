#include <stdio.h> //Biblioteca padrão para entrada e saída em C ou C++ também 
#include <stdlib.h> //Biblioteca para geração de números aleatórios
#include <time.h> //Biblioteca para medir o tempo de execução



int gerarVetorAleatorio(int vetor[], int tamanhoVetor){
    for(int i = 0; i < tamanhoVetor; i++){
        vetor[i] = rand() % (1000 + 1); // Gera números aleatórios entre 0 e 1000, caso não limita-se, o rand poderia ir de 0 até o RAND_MAX sendo ele o valor máximo do tipo inteiro, ou seja, ele pode ir até o teto da memória da variável do tipo inteira. 
    }
    return vetor;
    
} 

void ImpressaoGrafico(double tempo_ms) {
    char c = 219;           //Possibilidades de alteração => Transformar em Constante junto com o Bloquinho
    int max_blocos = 100; 
    float escala = 1.0; 
    
    int blocos = (int)(tempo_ms / escala);          //Cálculo de tempo_ms por 1 de escala  CADA tempo_ms é 1 da escala 
    if (blocos > max_blocos) blocos = max_blocos;
    if (blocos < 1 && tempo_ms > 0) blocos = 1;     //Verificação com curto-circuito
    
    for (int i = 0; i < blocos; i++) {
        printf("%c", c);
    }
    
    printf(" %.2f ms", tempo_ms);
}



void insertionSort(int vetor[], int tamanhoVetor, unsigned long long *comparacoes){
    //calcular tempo de execução do algoritmo 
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

void MERGE(int *A, int inicio, int meio, int fim, unsigned long long *comparacoes) {
    /* Calcula o tamanho das metades */
    int n1 = meio - inicio + 1;
    int n2 = fim - meio;

    /* Cria vetores auxiliares com alocação dinâmica */
    int *L = (int *)malloc(n1 * sizeof(int));
    int *R = (int *)malloc(n2 * sizeof(int));

    /* Declara os índices */
    int i, j, k;

    /* Copia a metade esquerda */
    for (i = 0; i < n1; i++) {
        L[i] = A[inicio + i];
    }

    /* Copia a metade direita */
    for (j = 0; j < n2; j++) {
        R[j] = A[meio + 1 + j];
    }

    /* Inicializa os índices */
    i = 0;
    j = 0;
    k = inicio;

    /* Intercala os elementos menores */
    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
            A[k] = L[i];
            i++;
        } else {
            A[k] = R[j];
            j++;
        }
        k++;
    }

    /* Copia os elementos restantes da esquerda */
    while (i < n1) {
        A[k] = L[i];
        i++;
        k++;
    }

    /* Copia os elementos restantes da direita */
    while (j < n2) {
        A[k] = R[j];
        j++;
        k++;
    }

    /* Libera a memória dos vetores auxiliares */
    free(L);
    free(R);
}

/* Função de Merge Sort iterativo */
void MERGE_SORT_ITERATIVO(int *A, int inicio, int fim, unsigned long long *comparacoes) {
    int n, tamanho, esq, meio, dir;

    /* Calcula o total de elementos no intervalo */
    n = fim - inicio + 1;

    /* Inicializa o tamanho dos subvetores a serem mesclados */
    tamanho = 1;

    /* Enquanto tamanho for menor que n */
    while (tamanho < n) {
        /* Inicializa o limite esquerdo */
        esq = inicio;

        /* Garante que há uma metade direita para mesclar */
        while (esq <= fim - tamanho) {
            /* Calcula o meio */
            meio = esq + tamanho - 1;

            /* Calcula o limite direito, sem ultrapassar o fim do vetor */
            dir = MIN(esq + (2 * tamanho) - 1, fim);

            /* Mescla os subvetores */
            MERGE(A, esq, meio, dir, comparacoes);

            /* Avança para o próximo par de subvetores */
            esq = esq + (2 * tamanho);
        }

        /* Dobra o tamanho do subvetor para a próxima iteração */
        tamanho = tamanho * 2;
    }
}



int main(void){
    int tamanhoVetor = 0; //Posteriormente isso nem será necessário porque eu vou só colocar colocar como argumento (valor passado para a função chamada)
    unsigned long long comparacoesInsertion; 
    unsigned long long comparacoesMerge; 
    printf("Digite o tamanho do vetor: "); 
    scanf("%d", &tamanhoVetor);
    int *vetor = malloc((size_t)tamanhoVetor * sizeof *vetor);
    //Fazendo uma alocação dinâmica de memória (malloc) -> guarda o endereço de onde os números começam na memória -> Coleta o tamanho do vetor -> Mutiplica pela quantidade de bytes que cada número ocupa na memória 
    if (vetor == NULL) {
        return 1;
    }

    gerarVetorAleatorio(vetor, tamanhoVetor); //Gera o vetor aleatório

    clock_t inicio, fim; 
    double tempoExecucaoMsInsertion; 
    double tempoExecucaoMsMerge; 
    comparacoesInsertion = 0; 
    
    inicio = clock(); 
    insertionSort(vetor, tamanhoVetor, &comparacoesInsertion);
    fim = clock(); 
    tempoExecucaoMsInsertion = (fim - inicio) / CLOCKS_PER_SEC * 1000; //Resultado do tempo de execução do Insertion será armazenado aqui 

    printf("Tempo de execução do Insertion Sort: %f milissegundos\n", tempoExecucaoMsInsertion);
    printf("Número de comparações do Insertion Sort: %llu\n", comparacoesInsertion);
    printf("Gráfico: ");
    ImpressaoGrafico(tempoExecucaoMsInsertion); 

    inicio = clock(); 
    comparacoesMerge = 0;
    MERGE_SORT_ITERATIVO(vetor, 0, tamanhoVetor - 1, &comparacoesMerge);
    fim = clock(); 
    tempoExecucaoMsMerge = (fim - inicio) / CLOCKS_PER_SEC * 1000; //Resultado do tempo de execução do Merge será armazenado aqui 

    printf("Tempo de execução do Merge Sort Iterativo: %f milissegundos\n", tempoExecucaoMs);
    printf("Número de comparações do Merge Sort Iterativo: %llu\n", comparacoesMerge);
    printf("Gráfico: ");
    ImpressaoGrafico(tempoExecucaoMsMerge); 



}