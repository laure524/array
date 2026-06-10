#include <stdio.h>
#include <string.h>
#include <ctype.h>

void lerNomes(char nomes[][50], int n);
void paraMaiusculas(char s[]);
void ordenarNomes(char nomes[][50], int n);
int buscarNome(char nomes[][50], int n, char alvo[]);

int main() {
    char nomes[5][50];
    char termoBusca[50];
    
    lerNomes(nomes, 5);
    
    // converte todos para maiusculo para padronizar
    for (int i = 0; i < 5; i++) {
        paraMaiusculas(nomes[i]);
    }
    
    ordenarNomes(nomes, 5);
    
    printf("\nNomes ordenados de forma alfabetica:\n");
    for (int i = 0; i < 5; i++) {
        printf("%d: %s\n", i + 1, nomes[i]);
    }
    
    printf("\nDigite um nome para buscar: ");
    fgets(termoBusca, 50, stdin);
    termoBusca[strcspn(termoBusca, "\n")] = '\0'; // remove o \n do fgets
    paraMaiusculas(termoBusca);
    
    int pos = buscarNome(nomes, 5, termoBusca);
    if (pos != -1) {
        printf("Nome encontrado na posicao %d da lista ordenada.\n", pos + 1);
    } else {
        printf("Nome nao encontrado.\n");
    }
    
    return 0;
}

void lerNomes(char nomes[][50], int n) {
    printf("Digite o nome de %d alunos:\n", n);
    for (int i = 0; i < n; i++) {
        printf("Aluno %d: ", i + 1);
        fgets(nomes[i], 50, stdin);
        nomes[i][strcspn(nomes[i], "\n")] = '\0'; // limpa o caractere de nova linha
    }
}

void paraMaiusculas(char s[]) {
    for (int i = 0; s[i] != '\0'; i++) {
        s[i] = toupper((unsigned char)s[i]);
    }
}

void ordenarNomes(char nomes[][50], int n) {
    char aux[50];
    // Implementação do Bubble Sort
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            // se nomes[j] for maior que nomes[j+1] inverte
            if (strcmp(nomes[j], nomes[j + 1]) > 0) {
                strcpy(aux, nomes[j]);
                strcpy(nomes[j], nomes[j + 1]);
                strcpy(nomes[j + 1], aux);
            }
        }
    }
}

int buscarNome(char nomes[][50], int n, char alvo[]) {
    for (int i = 0; i < n; i++) {
        if (strcmp(nomes[i], alvo) == 0) {
            return i;
        }
    }
    return -1;
}