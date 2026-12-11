# Implementação dos Algoritmos _Insertion Sort_ e _Merge Sort_ com tabela comparativa com instâncias distintas





```text
InsertionSort(A):
    para i de 1 até tamanho(A) - 1 faça:
        chave ← A[i]
        j ← i - 1
        enquanto j >= 0 e A[j] > chave faça:
            A[j + 1] ← A[j]
            j ← j - 1
        fim-enquanto
        A[j + 1] ← chave
    fim-para
```

```text

MERGE-SORT-ITERATIVO(A, inicio, fim)
n = fim - inicio + 1
tamanho = 1
enquanto tamanho < n:
    esq = inicio
    enquanto esq <= fim - tamanho: // Garante que ha uma metade direita para mesclar
        meio = esq + tamanho - 1
        dir = MIN(esq + (2 * tamanho) - 1, fim)
        MERGE(A, esq, meio, dir)
        esq = esq + (2 * tamanho) // avanca para o proximo par de subvetores
    tamanho = tamanho * 2 // Dobra o tamanho do subvetor para a proxima iteraçao

MERGE(A, inicio, meio, fim)
n1 = meio - inicio + 1 // tamanho da metade esquerda
n2 = fim - meio // tamanho da metade direita
criar vetores auxiliares L[1..n1] e R[1..n2]
para i = 1 até n1:
    L[i] = A[inicio + i - 1] // copia esquerda
para j = 1 até n2:
    R[j] = A[meio + j] // copia direita
i = 1, j = 1, k = inicio
// Enquanto cada um de L e R contém um elemento não intercalado
// copia o menor elemento não intercalado de volta
// para A[inicio: fim]
enquanto i <= n1 e j <= n2:
    se L[i] <= R[j] então
        A[k] = L[i]
        i = i + 1
    senão
        A[k] = R[j]
        j = j + 1
    k = k + 1
enquanto i <= n1: // restam elementos na esquerda
    A[k] = L[i]
    i = i + 1
    k = k + 1
enquanto j <= n2: // restam elementos na direita
    A[k] = R[j]
    j = j + 1
    k = k + 1