#include <stdio.h>
#include <string.h>

#define MAX 10

// Variáveis Globais requisitadas pelo guia
char nomes[MAX][50];
char fones[MAX][20];
int total = 0;

void cadastrar();
void listar();
int buscar(char nome[]);
void remover(int idx);
void menu();

int main() {
    menu();
    return 0;
}

void menu() {
    int opcao;
    char termo[50];
    int idx;
    
    do {
        printf("\n===== MINI AGENDA (%d/%d) =====\n", total, MAX);
        printf("1. Cadastrar Contato\n");
        printf("2. Listar Contatos\n");
        printf("3. Buscar por Nome\n");
        printf("4. Remover Contato\n");
        printf("5. Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);
        getchar(); // limpa o buffer do \n deixado pelo scanf
        
        switch(opcao) {
            case 1:
                cadastrar();
                break;
            case 2:
                listar();
                break;
            case 3:
                printf("Nome para busca: ");
                fgets(termo, 50, stdin);
                termo[strcspn(termo, "\n")] = '\0';
                idx = buscar(termo);
                if (idx != -1) {
                    printf("Encontrado: %s -> %s (Indice: %d)\n", nomes[idx], fones[idx], idx);
                } else {
                    printf("Contato nao encontrado.\n");
                }
                break;
            case 4:
                printf("Nome do contato para remover: ");
                fgets(termo, 50, stdin);
                termo[strcspn(termo, "\n")] = '\0';
                idx = buscar(termo);
                if (idx != -1) {
                    remover(idx);
                } else {
                    printf("Contato nao encontrado.\n");
                }
                break;
            case 5:
                printf("Saindo do programa...\n");
                break;
            default:
                printf("Opcao invalida!\n");
        }
    } while (opcao != 5);
}

void cadastrar() {
    if (total >= MAX) {
        printf("Erro: Agenda cheia!\n");
        return;
    }
    
    printf("Nome: ");
    fgets(nomes[total], 50, stdin);
    nomes[total][strcspn(nomes[total], "\n")] = '\0';
    
    printf("Telefone: ");
    fgets(fones[total], 20, stdin);
    fones[total][strcspn(fones[total], "\n")] = '\0';
    
    total++;
    printf("Contato cadastrado com sucesso!\n");
}

void listar() {
    if (total == 0) {
        printf("Agenda vazia.\n");
        return;
    }
    
    printf("\n--- LISTA DE CONTATOS ---\n");
    for (int i = 0; i < total; i++) {
        printf("[%d] %-30s | %s\n", i, nomes[i], fones[i]);
    }
}

int buscar(char nome[]) {
    for (int i = 0; i < total; i++) {
        // compara ignorando diferenças exatas, aqui usa correspondência exata
        if (strcmp(nomes[i], nome) == 0) {
            return i;
        }
    }
    return -1;
}

void remover(int idx) {
    // substitui o alvo pelo elemento da última posição para evitar buracos
    if (idx != total - 1) {
        strcpy(nomes[idx], nomes[total - 1]);
        strcpy(fones[idx], fones[total - 1]);
    }
    // decrementa o total de contatos ativos na agenda
    total--;
    printf("Contato removido com sucesso!\n");
}