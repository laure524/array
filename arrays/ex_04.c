#include <stdio.h>

#define DIAS     7
#define PERIODOS 3

void lerMatriz(float m[][PERIODOS], int dias);
float mediaDiaria(float m[][PERIODOS], int dia);
float maiorDaSemana(float m[][PERIODOS], int dias);
int diaQuente(float m[][PERIODOS], int dias);
void exibirTabela(float m[][PERIODOS], int dias);

// array auxiliar global apenas para exibir os nomes dos dias no print
const char* NOME_DIAS[] = {"Segunda", "Terca", "Quarta", "Quinta", "Sexta", "Sabado", "Domingo"};

int main() {
    float mTemperaturas[DIAS][PERIODOS];
    
    lerMatriz(mTemperaturas, DIAS);
    exibirTabela(mTemperaturas, DIAS);
    
    printf("\n--- MEDIAS DIARIAS ---\n");
    for (int i = 0; i < DIAS; i++) {
        printf("%s: %.1f°C\n", NOME_DIAS[i], mediaDiaria(mTemperaturas, i));
    }
    
    printf("\nMaior temperatura registrada na semana: %.1f°C\n", maiorDaSemana(mTemperaturas, DIAS));
    
    int melhorDia = diaQuente(mTemperaturas, DIAS);
    printf("O dia mais quente (com base na maior media) foi: %s\n", NOME_DIAS[melhorDia]);
    
    return 0;
}

void lerMatriz(float m[][PERIODOS], int dias) {
    for (int i = 0; i < dias; i++) {
        printf("Digite as temperaturas para %s (Manha, Tarde, Noite):\n", NOME_DIAS[i]);
        for (int j = 0; j < PERIODOS; j++) {
            scanf("%f", &m[i][j]);
        }
    }
}

float mediaDiaria(float m[][PERIODOS], int dia) {
    float soma = 0;
    for (int j = 0; j < PERIODOS; j++) {
        soma += m[dia][j];
    }
    return soma / PERIODOS;
}

float maiorDaSemana(float m[][PERIODOS], int dias) {
    float maior = m[0][0];
    for (int i = 0; i < dias; i++) {
        for (int j = 0; j < PERIODOS; j++) {
            if (m[i][j] > maior) {
                maior = m[i][j];
            }
        }
    }
    return maior;
}

int diaQuente(float m[][PERIODOS], int dias) {
    int indiceMaiorDia = 0;
    float maiorMedia = mediaDiaria(m, 0);
    
    for (int i = 1; i < dias; i++) {
        float mediaAtual = mediaDiaria(m, i);
        if (mediaAtual > maiorMedia) {
            maiorMedia = mediaAtual;
            indiceMaiorDia = i;
        }
    }
    return indiceMaiorDia;
}

void exibirTabela(float m[][PERIODOS], int dias) {
    printf("\n%-10s | %-6s | %-6s | %-6s\n", "Dia", "Manha", "Tarde", "Noite");
    printf("----------------------------------------\n");
    for (int i = 0; i < dias; i++) {
        printf("%-10s | %-6.1f | %-6.1f | %-6.1f\n", NOME_DIAS[i], m[i][0], m[i][1], m[i][2]);
    }
}