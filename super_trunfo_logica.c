// super_trunfo_logica.c
// Desafio: Super Trunfo em C — desenvolvendo a lógica do jogo
// Autor: Victor Silva
// Data: 31/10/2025
// Objetivo: Cadastrar duas cartas de cidades e comparar um atributo numérico usando estruturas de decisão (if / else).
// Regra adotada: atributo de comparação = População (maior população vence).
// Observação: PIB deve ser digitado em BILHÕES de reais (ex.: 699.28).

#include <stdio.h>

int main(void) {
    // ------------ CARTA 1 ------------
    char estado1;
    char codigo1[4];
    char cidade1[50];
    int  populacao1;
    double area1;
    double pib1_bi;
    int  pontosTuristicos1;

    // ------------ CARTA 2 ------------
    char estado2;
    char codigo2[4];
    char cidade2[50];
    int  populacao2;
    double area2;
    double pib2_bi;
    int  pontosTuristicos2;

    // ===== Entrada dos dados (CARTA 1) =====
    printf("=== Cadastro da CARTA 1 ===\n");
    printf("Estado (A-H): ");
    scanf(" %c", &estado1);

    printf("Codigo (Ex.: A01): ");
    scanf(" %3s", codigo1);

    printf("Nome da Cidade: ");
    scanf(" %49[^\n]", cidade1);

    printf("Populacao (inteiro): ");
    scanf(" %d", &populacao1);

    printf("Area em km2 (use ponto): ");
    scanf(" %lf", &area1);

    printf("PIB em bilhoes de reais (ex.: 699.28): ");
    scanf(" %lf", &pib1_bi);

    printf("Numero de Pontos Turisticos (inteiro): ");
    scanf(" %d", &pontosTuristicos1);

    // ===== Entrada dos dados (CARTA 2) =====
    printf("\n=== Cadastro da CARTA 2 ===\n");
    printf("Estado (A-H): ");
    scanf(" %c", &estado2);

    printf("Codigo (Ex.: B02): ");
    scanf(" %3s", codigo2);

    printf("Nome da Cidade: ");
    scanf(" %49[^\n]", cidade2);

    printf("Populacao (inteiro): ");
    scanf(" %d", &populacao2);

    printf("Area em km2 (use ponto): ");
    scanf(" %lf", &area2);

    printf("PIB em bilhoes de reais (ex.: 300.50): ");
    scanf(" %lf", &pib2_bi);

    printf("Numero de Pontos Turisticos (inteiro): ");
    scanf(" %d", &pontosTuristicos2);

    // ===== Calculos derivados =====
    double densidade1 = (double)populacao1 / area1; // hab/km2
    double densidade2 = (double)populacao2 / area2;

    double pib1_reais = pib1_bi * 1e9;
    double pib2_reais = pib2_bi * 1e9;
    double pibPerCapita1 = pib1_reais / (double)populacao1;
    double pibPerCapita2 = pib2_reais / (double)populacao2;

    // ===== Saida organizada =====
    printf("\n================= CARTA 1 =================\n");
    printf("Estado: %c\n", estado1);
    printf("Codigo: %s\n", codigo1);
    printf("Cidade: %s\n", cidade1);
    printf("Populacao: %d\n", populacao1);
    printf("Area: %.2f km2\n", area1);
    printf("PIB: %.2f bilhoes de reais\n", pib1_bi);
    printf("Pontos Turisticos: %d\n", pontosTuristicos1);
    printf("Densidade Populacional: %.2f hab/km2\n", densidade1);
    printf("PIB per Capita: %.2f reais\n", pibPerCapita1);

    printf("\n================= CARTA 2 =================\n");
    printf("Estado: %c\n", estado2);
    printf("Codigo: %s\n", codigo2);
    printf("Cidade: %s\n", cidade2);
    printf("Populacao: %d\n", populacao2);
    printf("Area: %.2f km2\n", area2);
    printf("PIB: %.2f bilhoes de reais\n", pib2_bi);
    printf("Pontos Turisticos: %d\n", pontosTuristicos2);
    printf("Densidade Populacional: %.2f hab/km2\n", densidade2);
    printf("PIB per Capita: %.2f reais\n", pibPerCapita2);

    // ===== Comparacao (Lógica do jogo) =====
    // Critério escolhido: População (MAIOR vence).
    printf("\n=== Comparacao: Populacao (maior vence) ===\n");
    if (populacao1 > populacao2) {
        printf("Carta 1 venceu! (%d > %d)\n", populacao1, populacao2);
    } else if (populacao2 > populacao1) {
        printf("Carta 2 venceu! (%d > %d)\n", populacao2, populacao1);
    } else {
        printf("Empate! As duas cartas possuem a mesma populacao (%d).\n", populacao1);
    }

    printf("\nFim. Obrigado por usar o Super Trunfo!\n");
    return 0;
}
