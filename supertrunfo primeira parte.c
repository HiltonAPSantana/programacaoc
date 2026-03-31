#include <stdio.h>

int main() {
    char estado;
    char codigo_carta[4];  // Ex: A01 + '\0'
    char nome_cidade[30];
    int populacao;
    float area;
    float pib;
    int pontos_turisticos;

    printf("Vamos cadastrar a primeira carta!\n");

    // Estado
    printf("Digite uma letra de A a H para o estado da carta:\n");
    scanf(" %c", &estado);

    // Código da carta
    printf("Digite o código da carta (ex: A01):\n");
    scanf("%3s", codigo_carta);

    // Nome da cidade
    printf("Digite o nome da cidade:\n");
    getchar(); // limpa o ENTER do buffer
    fgets(nome_cidade, 30, stdin);

    // População
    printf("Digite a populacao:\n");
    scanf("%d", &populacao);

    // Área
    printf("Digite a area:\n");
    scanf("%f", &area);

    // PIB
    printf("Digite o PIB:\n");
    scanf("%f", &pib);

    // Pontos turísticos
    printf("Digite o numero de pontos turisticos:\n");
    scanf("%d", &pontos_turisticos);

    // Exibição
    printf("\n--- Dados da Carta ---\n");
    printf("Estado: %c\n", estado);
    printf("Codigo: %c%s\n", estado, codigo_carta);
    printf("Cidade: %s", nome_cidade);
    printf("Populacao: %d Habitantes\n", populacao);
    printf("Area: %.2f KM2\n", area);
    printf("PIB: %.2f Milhões de Reais\n", pib);
    printf("Pontos Turisticos: %d\n", pontos_turisticos);

    printf("\nVamos cadastrar a segunda carta!\n");

    // Estado
    printf("Digite uma letra de A a H para o estado da carta:\n");
    scanf(" %c", &estado);

    // Código da carta
    printf("Digite o código da carta (ex: A01):\n");
    scanf("%3s", codigo_carta);

    // Nome da cidade
    printf("Digite o nome da cidade:\n");
    getchar(); // limpa o ENTER do buffer
    fgets(nome_cidade, 30, stdin);

    // População
    printf("Digite a populacao:\n");
    scanf("%d", &populacao);

    // Área
    printf("Digite a area:\n");
    scanf("%f", &area);

    // PIB
    printf("Digite o PIB:\n");
    scanf("%f", &pib);

    // Pontos turísticos
    printf("Digite o numero de pontos turisticos:\n");
    scanf("%d", &pontos_turisticos);

    // Exibição
    printf("\n--- Dados da Carta ---\n");
    printf("Estado: %c\n", estado);
    printf("Codigo: %c%s\n", estado, codigo_carta);
    printf("Cidade: %s", nome_cidade);
    printf("Populacao: %d Habitantes\n", populacao);
    printf("Area: %.2f KM2\n", area);
    printf("PIB: %.2f Milhões de Reais\n", pib);
    printf("Pontos Turisticos: %d\n", pontos_turisticos);

    return 0;
}