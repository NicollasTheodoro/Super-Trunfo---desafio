#include <stdio.h>

int main(){
    // Variaveis carta 1
    char estadoCarta1;
    char nomeCidadeCarta1[50];
    char codigoCarta1[4];
    int populacaoCarta1;
    int pontosTuristicosCarta1;
    float areaCarta1;
    float pibCarta1;
    float densidadePopulacionalCarta1; // populacao / area
    float pibPercapitaCarta1; // pib / populacao

    // Variaveis carta 2
    char estadoCarta2;
    char nomeCidadeCarta2[50];
    char codigoCarta2[4];
    int populacaoCarta2;
    int pontosTuristicosCarta2;
    float areaCarta2;
    float pibCarta2;
    float densidadePopulacionalCarta2;
    float pibPercapitaCarta2;


    printf("Vamos criar nossas cartas!\n");
    printf("==================================\n\n");
    printf("Entre com o estado: ");
    scanf(" %c", &estadoCarta1);

    printf("Entre com o codigo: ");
    scanf("%s", codigoCarta1);

    printf("Entre com o nome da cidade: ");
    scanf("%s", nomeCidadeCarta1);

    printf("Entre com a populacao: ");
    scanf("%d", &populacaoCarta1);

    printf("Entre com a quantidade de pontos turisticos: ");
    scanf("%d", &pontosTuristicosCarta1);

    printf("Entre com a area: ");
    scanf("%f", &areaCarta1);

    printf("Entre com o pib: ");
    scanf("%f", &pibCarta1);

    densidadePopulacionalCarta1 = (float) populacaoCarta1 / areaCarta1;
    pibPercapitaCarta1 =  (pibCarta1 * 1000000000) / (float) populacaoCarta1;

    

    printf("\n\nCarta 1 criada! Hora da carta 2!!\n");
    printf("==================================\n\n");

    printf("Entre com o estado: ");
    scanf(" %c", &estadoCarta2);

    printf("Entre com o codigo: ");
    scanf(" %s", codigoCarta2);

    printf("Entre com o nome da cidade: ");
    scanf("%s", nomeCidadeCarta2);

    printf("Entre com a populacao: ");
    scanf("%d", &populacaoCarta2);

    printf("Entre com a quantidade de pontos turisticos: ");
    scanf("%d", &pontosTuristicosCarta2);

    printf("Entre com a area: ");
    scanf("%f", &areaCarta2);

    printf("Entre com o pib: ");
    scanf("%f", &pibCarta2);

    densidadePopulacionalCarta2 = (float) populacaoCarta2 / areaCarta2;
    pibPercapitaCarta2 =  (pibCarta2 * 1000000000) / (float) populacaoCarta2;

    
    printf("\n\n***** Exibicao das cartas *****\n\n");

    printf("Carta 1:\n\n");
    printf("Esado: %c\n", estadoCarta1);
    printf("Codigo: %s\n", codigoCarta1);
    printf("Nome da Cidade: %s\n", nomeCidadeCarta1);
    printf("Populacao: %d\n", populacaoCarta1);
    printf("Numero de pontos turisticos: %d\n", pontosTuristicosCarta1);
    printf("Area: %.2f km^2\n", areaCarta1);
    printf("PIB: %.2f Bilhoes de reais\n", pibCarta1);
    printf("Densidade Populacional: %.2f\n", densidadePopulacionalCarta1);
    printf("PIB Percapta: %.2f Bilhoes de reais\n", pibPercapitaCarta1);

    printf("\n\n===========\n\n");

    printf("Carta 2:\n\n");
    printf("Esado: %c\n", estadoCarta2);
    printf("Codigo: %s\n",codigoCarta2);
    printf("Nome da Cidade: %s\n", nomeCidadeCarta2);
    printf("Populacao: %d\n", populacaoCarta2);
    printf("Numero de pontos turisticos: %d\n", pontosTuristicosCarta2);
    printf("Area: %.2f km^2\n", areaCarta2);
    printf("PIB: %.2f Bilhoes de reais\n", pibCarta2);
    printf("Densidade Populacional: %.2f\n", densidadePopulacionalCarta2);
    printf("PIB Percapta: %.2f Bilhoes de reais\n", pibPercapitaCarta2);
    

}