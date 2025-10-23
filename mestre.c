#include <stdio.h>

typedef struct {
    char estado;
    char codigo[4];
    char nomeCidade[50];
    unsigned long int populacao;
    float area;
    float pib;
    int pontosTuristicos;
    float densidadePopulacional;
    float pibPerCapita;
    float superPoder;
} Carta;

int main() {
    Carta carta1, carta2;

    
    printf("Digite os dados da Carta 1:\n");
    scanf(" %c", &carta1.estado);
    scanf("%s", carta1.codigo);
    scanf(" %[^\n]", carta1.nomeCidade);
    scanf("%lu", &carta1.populacao);
    scanf("%f", &carta1.area);
    scanf("%f", &carta1.pib);
    scanf("%d", &carta1.pontosTuristicos);

    carta1.densidadePopulacional = carta1.populacao / carta1.area;
    carta1.pibPerCapita = (carta1.pib * 1000000000) / carta1.populacao;
    carta1.superPoder = (float)carta1.populacao + carta1.area + carta1.pib + carta1.pontosTuristicos + carta1.pibPerCapita + (1.0f / carta1.densidadePopulacional);

    
    printf("Digite os dados da Carta 2:\n");
    scanf(" %c", &carta2.estado);
    scanf("%s", carta2.codigo);
    scanf(" %[^\n]", carta2.nomeCidade);
    scanf("%lu", &carta2.populacao);
    scanf("%f", &carta2.area);
    scanf("%f", &carta2.pib);
    scanf("%d", &carta2.pontosTuristicos);

    carta2.densidadePopulacional = carta2.populacao / carta2.area;
    carta2.pibPerCapita = (carta2.pib * 1000000000) / carta2.populacao;
    carta2.superPoder = (float)carta2.populacao + carta2.area + carta2.pib + carta2.pontosTuristicos + carta2.pibPerCapita + (1.0f / carta2.densidadePopulacional);
    
    printf("\nComparação de Cartas:\n");
    printf("População: Carta %d venceu (%d)\n", carta1.populacao > carta2.populacao ? 1 : 2, carta1.populacao > carta2.populacao ? 1 : 0);
    printf("Área: Carta %d venceu (%d)\n", carta1.area > carta2.area ? 1 : 2, carta1.area > carta2.area ? 1 : 0);
    printf("PIB: Carta %d venceu (%d)\n", carta1.pib > carta2.pib ? 1 : 2, carta1.pib > carta2.pib ? 1 : 0);
    printf("Pontos Turísticos: Carta %d venceu (%d)\n", carta1.pontosTuristicos > carta2.pontosTuristicos ? 1 : 2, carta1.pontosTuristicos > carta2.pontosTuristicos ? 1 : 0);
    printf("Densidade Populacional: Carta %d venceu (%d)\n", carta1.densidadePopulacional < carta2.densidadePopulacional ? 1 : 2, carta1.densidadePopulacional < carta2.densidadePopulacional ? 1 : 0);
    printf("PIB per Capita: Carta %d venceu (%d)\n", carta1.pibPerCapita > carta2.pibPerCapita ? 1 : 2, carta1.pibPerCapita > carta2.pibPerCapita ? 1 : 0);
    printf("Super Poder: Carta %d venceu (%d)\n", carta1.superPoder > carta2.superPoder ? 1 : 2, carta1.superPoder > carta2.superPoder ? 1 : 0);

    return 0;
}
