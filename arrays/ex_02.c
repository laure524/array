#include <stdio.h>

void lerVetor(int v[], int n);
int buscar(int v[], int n, int alvo);
int contar(int v[], int n, int alvo);
void exibirInverso(int v[], int n);

int main() {
    int vetor[15];
    int numero, idx, freq;
    
    lerVetor(vetor, 15);
    
    printf("\nDigite um numero para buscar e contar: ");
    scanf("%d", &numero);
    
    idx = buscar(vetor, 15, numero);
    freq = contar(vetor, 15, numero);
    
    if (idx != -1) {
        printf("Numero encontrado pela primeira vez no indice: %d\n", idx);
    } else {
        printf("Numero nao encontrado no vetor.\n");
    }
    
    printf("O numero aparece %d vez(es) no vetor.\n", freq);
    
    printf("\nVetor na ordem inversa:\n");
    exibirInverso(vetor, 15);
    
    return 0;
}

void lerVetor(int v[], int n) {
    printf("Digite %d numeros inteiros:\n", n);
    for (int i = 0; i < n; i++) {
        printf("Elemento [%d]: ", i);
        scanf("%d", &v[i]);
    }
}

int buscar(int v[], int n, int alvo) {
    for (int i = 0; i < n; i++) {
        if (v[i] == alvo) {
            return i; // retorna o índice da primeira ocorrência
        }
    }
    return -1;
}

int contar(int v[], int n, int alvo) {
    int contador = 0;
    for (int i = 0; i < n; i++) {
        if (v[i] == alvo) {
            contador++;
        }
    }
    return contador;
}

void exibirInverso(int v[], int n) {
    // Laço decrescente: de n-1 ate 0
    for (int i = n - 1; i >= 0; i--) {
        printf("%d ", v[i]);
    }
    printf("\n");
}