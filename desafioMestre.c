#include <stdio.h>

int main(){
    // Variaveis carta 1
    char estadoCarta1;
    char nomeCidadeCarta1[50];
    char codigoCarta1[4];
    unsigned long int populacaoCarta1;
    int pontosTuristicosCarta1;
    float areaCarta1;
    float pibCarta1;
    float densidadePopulacionalCarta1; // populacao / area
    float pibPercapitaCarta1; // pib / populacao
    float superPoderCarta1;

    // Variaveis carta 2
    char estadoCarta2;
    char nomeCidadeCarta2[50];
    char codigoCarta2[4];
    unsigned long int populacaoCarta2;
    int pontosTuristicosCarta2;
    float areaCarta2;
    float pibCarta2;
    float densidadePopulacionalCarta2;
    float pibPercapitaCarta2;
    float superPoderCarta2;


    printf("Vamos criar nossas cartas!\n");
    printf("==================================\n\n");
    printf("Entre com o estado: ");
    scanf(" %c", &estadoCarta1);

    printf("Entre com o codigo: ");
    scanf("%s", codigoCarta1);

    printf("Entre com o nome da cidade: ");
    scanf("%s", nomeCidadeCarta1);

    printf("Entre com a populacao: ");
    scanf("%lu", &populacaoCarta1);

    printf("Entre com a quantidade de pontos turisticos: ");
    scanf("%d", &pontosTuristicosCarta1);

    printf("Entre com a area: ");
    scanf("%f", &areaCarta1);

    printf("Entre com o pib: ");
    scanf("%f", &pibCarta1);

    densidadePopulacionalCarta1 = (float) populacaoCarta1 / areaCarta1;
    pibPercapitaCarta1 =  (pibCarta1 * 1000000000) / (float) populacaoCarta1;
    superPoderCarta1 = populacaoCarta1 + areaCarta1 + pibCarta1 + pontosTuristicosCarta1 + pibPercapitaCarta1 + (1.0/densidadePopulacionalCarta1);

    

    printf("\n\nCarta 1 criada! Hora da carta 2!!\n");
    printf("==================================\n\n");

    printf("Entre com o estado: ");
    scanf(" %c", &estadoCarta2);

    printf("Entre com o codigo: ");
    scanf(" %s", codigoCarta2);

    printf("Entre com o nome da cidade: ");
    scanf("%s", nomeCidadeCarta2);

    printf("Entre com a populacao: ");
    scanf("%lu", &populacaoCarta2);

    printf("Entre com a quantidade de pontos turisticos: ");
    scanf("%d", &pontosTuristicosCarta2);

    printf("Entre com a area: ");
    scanf("%f", &areaCarta2);

    printf("Entre com o pib: ");
    scanf("%f", &pibCarta2);

    densidadePopulacionalCarta2 = (float) populacaoCarta2 / areaCarta2;
    pibPercapitaCarta2 =  (pibCarta2 * 1000000000) / (float) populacaoCarta2;
    superPoderCarta2 = populacaoCarta2 + areaCarta2 + pibCarta2 + pontosTuristicosCarta2 + pibPercapitaCarta2 + (1.0/densidadePopulacionalCarta2);

    
    printf("\n\n***** Exibicao das cartas *****\n\n");

    printf("Carta 1:\n\n");
    printf("Esado: %c\n", estadoCarta1);
    printf("Codigo: %s\n", codigoCarta1);
    printf("Nome da Cidade: %s\n", nomeCidadeCarta1);
    printf("Populacao: %lu\n", populacaoCarta1);
    printf("Numero de pontos turisticos: %d\n", pontosTuristicosCarta1);
    printf("Area: %.2f km^2\n", areaCarta1);
    printf("PIB: %.2f Bilhoes de reais\n", pibCarta1);
    printf("Densidade Populacional: %.2f\n", densidadePopulacionalCarta1);
    printf("PIB Percapita: %.2f Bilhoes de reais\n", pibPercapitaCarta1);

    printf("\n\n===========\n\n");

    printf("Carta 2:\n\n");
    printf("Esado: %c\n", estadoCarta2);
    printf("Codigo: %s\n",codigoCarta2);
    printf("Nome da Cidade: %s\n", nomeCidadeCarta2);
    printf("Populacao: %lu\n", populacaoCarta2);
    printf("Numero de pontos turisticos: %d\n", pontosTuristicosCarta2);
    printf("Area: %.2f km^2\n", areaCarta2);
    printf("PIB: %.2f Bilhoes de reais\n", pibCarta2);
    printf("Densidade Populacional: %.2f\n", densidadePopulacionalCarta2);
    printf("PIB Percapita: %.2f Bilhoes de reais\n", pibPercapitaCarta2);


    printf("\n\n!!!!!!Hora da batalha!!!!!!\n\n");
    int pontosCarta1 = 0;
    int pontosCarta2 = 0;
    
    if (populacaoCarta1 > populacaoCarta2){
        printf("\nPopulacao do estado %s venceu!", nomeCidadeCarta1);
        pontosCarta1 = 1;
    } else if (populacaoCarta2 > populacaoCarta1) {
        printf("\nPopulacao do estado %s venceu!", nomeCidadeCarta2);
        pontosCarta2 = 1;
    } else {
        printf("\nHouve um empate na populacao!");
    }
    
    if (areaCarta1 > areaCarta2){
        printf("\nArea do estado %s venceu!", nomeCidadeCarta1);
        pontosCarta1++;
    } else if (areaCarta2 > areaCarta1) {
        printf("\nArea do estado %s venceu!", nomeCidadeCarta2);
        pontosCarta2++;
    } else {
        printf("\nHouve um empate na Area!");
    }

    if (pibCarta1 > pibCarta2){
        printf("\nPIB do estado %s venceu!", nomeCidadeCarta1);
        pontosCarta1++;
    } else if (pibCarta2 > pibCarta1) {
        printf("\nPIB do estado %s venceu!", nomeCidadeCarta2);
        pontosCarta2++;
    } else {
        printf("\nHouve um empate no PIB!");
    }

    if (pontosTuristicosCarta1 > pontosTuristicosCarta2){
        printf("\nPontos turisticos do estado %s venceu!", nomeCidadeCarta1);
        pontosCarta1++;
    } else if (pontosTuristicosCarta2 > pontosTuristicosCarta1) {
        printf("\nPontos turisticos do estado %s venceu!", nomeCidadeCarta2);
        pontosCarta2++;
    } else {
        printf("\nHouve um empate em pontos turisticos!");
    }

    if (densidadePopulacionalCarta1 < densidadePopulacionalCarta2){
        printf("\nDensidade populacional do estado %s venceu!", nomeCidadeCarta1);
        pontosCarta1++;
    } else if (densidadePopulacionalCarta2 < densidadePopulacionalCarta1) {
        printf("\nDensidade populacional do estado %s venceu!", nomeCidadeCarta2);
        pontosCarta2++;
    } else {
        printf("\nHouve um empate na densidade populacional!");
    }

    if (pibPercapitaCarta1 > pibPercapitaCarta2){
        printf("\nPIB per capita do estado %s venceu!", nomeCidadeCarta1);
        pontosCarta1++;
    } else if (pibPercapitaCarta2 > pibPercapitaCarta1) {
        printf("\nPIB per capita do estado %s venceu!", nomeCidadeCarta2);
        pontosCarta2++;
    } else {
        printf("\nHouve um empate na PIB per capita!");
    }
    
    if (superPoderCarta1 > superPoderCarta2){
        printf("\nSuper Poder do estado %s venceu!", nomeCidadeCarta1);
        pontosCarta1++;
    } else if (superPoderCarta2 > superPoderCarta1) {
        printf("\nSuper Poder do estado %s venceu!", nomeCidadeCarta2);
        pontosCarta2++;
    } else {
        printf("\nHouve um empate na Super Poder!");
    }
    
    if (pontosCarta1 > pontosCarta2){
        printf("\n\n%s venceu o jogo!", nomeCidadeCarta1);
    } else if (pontosCarta2 > pontosCarta1){
        printf("\n\n%s venceu o jogo!", nomeCidadeCarta2);
    } else {
        printf("\n\nHouve um empate");
    }
    
    printf("\n\nPontuacao final!! - %s %d x %s %d -", nomeCidadeCarta1, pontosCarta1, nomeCidadeCarta2, pontosCarta2);
}