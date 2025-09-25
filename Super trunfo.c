#include <stdio.h>

int main() {
    // Variáveis da primeira Carta
    char estado1[50];
    char codigo1[15];
    char cidade1[50];
    unsigned long int populacao1;   // agora unsigned long int
    float area1;
    float pib1;
    int pontosT1;
    float densi1;
    float pibpc1;
    float super_poder1;

    // Variáveis da segunda Carta
    char estado2[50];
    char codigo2[15];
    char cidade2[50];
    unsigned long int populacao2;   // agora unsigned long int
    float area2;
    float pib2;
    int pontosT2;
    float densi2;
    float pibpc2;
    float super_poder2;

    // Entrada da Carta 1
    printf("INSIRA AS INFORMAÇÕES DA PRIMEIRA CARTA: \n\n");
    printf("Digite uma letra de A a H representando o estado: ");
    scanf(" %s", estado1);
    printf("Digite o código do estado: ");
    scanf(" %s", codigo1);
    printf("Digite o nome da cidade: ");
    scanf(" %s", cidade1);
    printf("Digite a população da cidade: ");
    scanf("%lu", &populacao1);
    printf("Digite a área da cidade: ");
    scanf("%f", &area1);
    printf("Digite o PIB da cidade (em bilhões): ");
    scanf("%f", &pib1);
    printf("Digite quantos pontos turísticos a cidade tem: ");
    scanf("%d", &pontosT1);

    // cálculos carta 1
    densi1 =(float) populacao1 / area1;//densidade populacional
    pibpc1 = (pib1 * 1000000000.0) / populacao1;//PIB per capta
    super_poder1 = (float) populacao1 + area1 + pib1 + (float)pontosT1 + pibpc1 + (1.0 / densi1);

    // Entrada da Carta 2
    printf("\n\nINSIRA AS INFORMAÇÕES DA SEGUNDA CARTA\n\n");
    printf("Digite uma letra de A a H representando o estado: ");
    scanf(" %s", estado2);
    printf("Digite o código do estado: ");
    scanf(" %s", codigo2);
    printf("Digite o nome da cidade: ");
    scanf(" %s", cidade2);
    printf("Digite a população da cidade: ");
    scanf("%lu", &populacao2);
    printf("Digite a área da cidade: ");
    scanf("%f", &area2);
    printf("Digite o PIB da cidade (em bilhões): ");
    scanf("%f", &pib2);
    printf("Digite quantos pontos turísticos a cidade tem: ");
    scanf("%d", &pontosT2);

    // cálculos carta 2
    densi2 =(float) populacao2 / area2;//densidade populacional
    pibpc2 = (pib2 * 1000000000.0) / populacao2;//PIB per capta
    super_poder2 = (float) populacao2 + area2 + pib2 + (float)pontosT2 + pibpc2 +(1.0 / densi2);


    // Exibindo carta 1
    printf("\n\n---Carta 1---\n\n");
    printf("Estado: %s\n", estado1);
    printf("Código: %s\n", codigo1);
    printf("Cidade: %s\n", cidade1);
    printf("População: %lu\n", populacao1);
    printf("Área: %.2f km²\n", area1);
    printf("PIB: %.2f bilhões de reais\n", pib1);
    printf("Número de Pontos Turísticos: %d\n", pontosT1);
    printf("Densidade Populacional: %.2f hab/km²\n", densi1);
    printf("PIB per Capita: %.2f reais\n", pibpc1);
    printf("Super Poder: %.2f\n", super_poder1);

    printf("\n---------------------------------------\n");

    // Exibindo carta 2
    printf("\n\n ---Carta 2---\n\n");
    printf("Estado: %s\n", estado2);
    printf("Código: %s\n", codigo2);
    printf("Cidade: %s\n", cidade2);
    printf("População: %lu\n", populacao2);
    printf("Área: %.2f km²\n", area2);
    printf("PIB: %.2f bilhões de reais\n", pib2);
    printf("Número de Pontos Turísticos: %d\n", pontosT2);
    printf("Densidade Populacional: %.2f hab/km²\n", densi2);
    printf("PIB per Capita: %.2f reais\n", pibpc2);
    printf("Super Poder: %.2f\n", super_poder2);

    // Comparações
    printf("\n===== RESULTADOS DAS COMPARAÇÕES =====\n");
    printf("LEGENDA:\n");
    printf("*1 para verdadeiro – Carta 1 vence\n");
    printf("*0 para falso – Carta 2 vence\n\n");
    printf("População: %d\n", populacao1 > populacao2);
    printf("Área: %d\n", area1 > area2);
    printf("PIB: %d\n", pib1 > pib2);
    printf("Pontos Turísticos: %d\n", pontosT1 > pontosT2);
    printf("Densidade Populacional: %d\n", densi1 < densi2);// menor vence
    printf("PIB per Capita: %d\n", pibpc1 > pibpc2);
    printf("Super Poder: %d\n", super_poder1 > super_poder2);

    return 0;
}