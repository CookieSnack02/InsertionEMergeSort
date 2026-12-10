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