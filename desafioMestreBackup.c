#include <stdio.h>
#include <stdlib.h>

int main(){
    int controleDeOpcoes, escolhaComparacao1, escolhaComparacao2, atributo1, atributo2, resultado;

    // Variaveis carta 1
    char estadoCarta1;
    char nomeCidadeCarta1[50];
    char codigoCarta1[4];
    unsigned long int populacaoCarta1;
    int pontosTuristicosCarta1;
    float areaCarta1;
    float pibCarta1;
    float densidadePopulacionalCarta1; // populacao / area
    float pibPerCapitaCarta1; // pib / populacao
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
    float pibPerCapitaCarta2;
    float superPoderCarta2;

    float valorCarta1 = 0;
    float valorCarta2 = 0;

    system("cls");
    printf("***** Super Trunfo Game - Stades Edition *****");
    printf("\n1 - iniciar jogo");
    printf("                                                                             *Novo modo adicionado");
    printf("\n2 - Regras do jogo");
    printf("\n3 - Creditos");
    printf("\nEntre com a opcao desejada: ");
    scanf("%d", &controleDeOpcoes);

    switch (controleDeOpcoes){
        case 1:
            system("cls");
            printf("***** Escolha o modo de jogo *****");
            printf("\n1 - Batalha Populacional");
            printf("\n2 - Guerra Turistica");
            printf("\n3 - Detonacao Territorial");
            printf("\n4 - Dominacao de PIB");
            printf("\n5 - Densidade Populacional");
            printf("\n6 - Batalha per PIB");
            printf("\n7 - ***** Modo Caos *****");
            printf("\n8 - Comparacao Dupla ");
            printf("                                         *Explicacao dos modos nas regras");
            printf("\nEntre com a opcao desejada: ");
            scanf("%d", &controleDeOpcoes);

            switch (controleDeOpcoes){
            case 1:
                system("cls");
                printf("MODO: Batalha Populacional");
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

                system("cls");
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

                printf("\n\n!!!!!!Hora da batalha!!!!!!\n\n");
                if (populacaoCarta1 > populacaoCarta2){
                    printf("\nPopulacao do estado %s venceu!", nomeCidadeCarta1);
                } else if (populacaoCarta2 > populacaoCarta1) {
                    printf("\nPopulacao do estado %s venceu!", nomeCidadeCarta2);
                } else {
                    printf("\nHouve um empate na populacao!");
                }
                break;
            case 2:
                system("cls");
                printf("MODO: Guerra Turistica");
                printf("Vamos criar nossas cartas!\n");
                printf("==================================\n\n");
                printf("Entre com o estado: ");
                scanf(" %c", &estadoCarta1);

                printf("Entre com o codigo: ");
                scanf("%s", codigoCarta1);

                printf("Entre com o nome da cidade: ");
                scanf("%s", nomeCidadeCarta1);

                printf("Entre com a quantidade de pontos turisticos: ");
                scanf("%d", &pontosTuristicosCarta1);

                system("cls");
                printf("\n\nCarta 1 criada! Hora da carta 2!!\n");
                printf("==================================\n\n");

                printf("Entre com o estado: ");
                scanf(" %c", &estadoCarta2);

                printf("Entre com o codigo: ");
                scanf(" %s", codigoCarta2);

                printf("Entre com o nome da cidade: ");
                scanf("%s", nomeCidadeCarta2);

                printf("Entre com a quantidade de pontos turisticos: ");
                scanf("%d", &pontosTuristicosCarta2);

                printf("\n\n!!!!!!Hora da batalha!!!!!!\n\n");
                if (pontosTuristicosCarta1 > pontosTuristicosCarta2){
                    printf("\nPontos turisticos do estado %s venceu!", nomeCidadeCarta1);
                } else if (pontosTuristicosCarta2 > pontosTuristicosCarta1) {
                    printf("\nPontos turisticos do estado %s venceu!", nomeCidadeCarta2);
                } else {
                    printf("\nHouve um empate nos Pontos turisticos!");
                }
                break;
            case 3:
                system("cls");
                printf("MODO: Detonacao Territorial");
                printf("Vamos criar nossas cartas!\n");
                printf("==================================\n\n");
                printf("Entre com o estado: ");
                scanf(" %c", &estadoCarta1);

                printf("Entre com o codigo: ");
                scanf("%s", codigoCarta1);

                printf("Entre com o nome da cidade: ");
                scanf("%s", nomeCidadeCarta1);

                printf("Entre com a area: ");
                scanf("%f", &areaCarta1);

                system("cls");
                printf("\n\nCarta 1 criada! Hora da carta 2!!\n");
                printf("==================================\n\n");

                printf("Entre com o estado: ");
                scanf(" %c", &estadoCarta2);

                printf("Entre com o codigo: ");
                scanf(" %s", codigoCarta2);

                printf("Entre com o nome da cidade: ");
                scanf("%s", nomeCidadeCarta2);

                printf("Entre com a area: ");
                scanf("%f", &areaCarta2);

                printf("\n\n!!!!!!Hora da batalha!!!!!!\n\n");
                if (areaCarta1 > areaCarta2){
                    printf("\nArea do estado %s venceu!", nomeCidadeCarta1);
                } else if (areaCarta2 > areaCarta1) {
                    printf("\nArea do estado %s venceu!", nomeCidadeCarta2);
                } else {
                    printf("\nHouve um empate na Area!");
                }
                break;
            case 4:
                system("cls");
                printf("MODO: Dominacao de PIB");
                printf("Vamos criar nossas cartas!\n");
                printf("==================================\n\n");
                printf("Entre com o estado: ");
                scanf(" %c", &estadoCarta1);

                printf("Entre com o codigo: ");
                scanf("%s", codigoCarta1);

                printf("Entre com o nome da cidade: ");
                scanf("%s", nomeCidadeCarta1);

                printf("Entre com o PIB: ");
                scanf("%f", &pibCarta1);

                system("cls");
                printf("\n\nCarta 1 criada! Hora da carta 2!!\n");
                printf("==================================\n\n");

                printf("Entre com o estado: ");
                scanf(" %c", &estadoCarta2);

                printf("Entre com o codigo: ");
                scanf(" %s", codigoCarta2);

                printf("Entre com o nome da cidade: ");
                scanf("%s", nomeCidadeCarta2);

                printf("Entre com o PIB: ");
                scanf("%f", &pibCarta2);

                printf("\n\n!!!!!!Hora da batalha!!!!!!\n\n");
                if (pibCarta1 > pibCarta2){
                    printf("\nPIB per capita do estado %s venceu!", nomeCidadeCarta1);
                } else if (pibCarta2 > pibCarta1) {
                    printf("\nPIB per capita do estado %s venceu!", nomeCidadeCarta2);
                } else {
                    printf("\nHouve um empate no PIB!");
                }
                break;
            case 5:
                system("cls");
                printf("MODO: Densidade Populacional");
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

                printf("Entre com a area: ");
                scanf("%f", &areaCarta1);

                densidadePopulacionalCarta1 = (float) populacaoCarta1 / areaCarta1;

                system("cls");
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

                printf("Entre com a area: ");
                scanf("%f", &areaCarta2);

                densidadePopulacionalCarta2 = (float) populacaoCarta2 / areaCarta2;

                printf("\n\n!!!!!!Hora da batalha!!!!!!\n\n");
                if (densidadePopulacionalCarta1 < densidadePopulacionalCarta2){
                    printf("\nDensidade populacional do estado %s venceu!", nomeCidadeCarta1);
                } else if (densidadePopulacionalCarta2 < densidadePopulacionalCarta1) {
                    printf("\nDensidade populacional do estado %s venceu!", nomeCidadeCarta2);
                } else {
                    printf("\nHouve um empate na Densidade populacional!");
                }
                break;
            case 6:
                system("cls");
                printf("MODO: Batalha per PIB");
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

                printf("Entre com o PIB: ");
                scanf("%f", &pibCarta1);

                pibPerCapitaCarta1 =  (pibCarta1 * 1000000000) / (float) populacaoCarta1;

                system("cls");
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

                printf("Entre com o PIB: ");
                scanf("%f", &pibCarta2);

                pibPerCapitaCarta2 =  (pibCarta2 * 1000000000) / (float) populacaoCarta2;

                printf("\n\n!!!!!!Hora da batalha!!!!!!\n\n");
                if (pibPerCapitaCarta1 > pibPerCapitaCarta2){
                    printf("\nPIB per capita do estado %s venceu!", nomeCidadeCarta1);
                } else if (pibPerCapitaCarta2 > pibPerCapitaCarta1) {
                    printf("\nPIB per capita do estado %s venceu!", nomeCidadeCarta2);
                } else {
                    printf("\nHouve um empate no PIB per capita!");
                }
                break;

            case 7:
                system("cls");
                printf("MODO: ***** Modo Caos *****");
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
                pibPerCapitaCarta1 =  (pibCarta1 * 1000000000) / (float) populacaoCarta1;
                superPoderCarta1 = populacaoCarta1 + areaCarta1 + pibCarta1 + pontosTuristicosCarta1 + pibPerCapitaCarta1 + (1.0/densidadePopulacionalCarta1);

                
                system("cls");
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
                pibPerCapitaCarta2 =  (pibCarta2 * 1000000000) / (float) populacaoCarta2;
                superPoderCarta2 = populacaoCarta2 + areaCarta2 + pibCarta2 + pontosTuristicosCarta2 + pibPerCapitaCarta2 + (1.0/densidadePopulacionalCarta2);
                    
                system("cls");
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
                printf("PIB Percapita: %.2f Bilhoes de reais\n", pibPerCapitaCarta1);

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
                printf("PIB Percapita: %.2f Bilhoes de reais\n", pibPerCapitaCarta2);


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
                    printf("\nPIB per capita do estado %s venceu!", nomeCidadeCarta1);
                    pontosCarta1++;
                } else if (pibCarta2 > pibCarta1) {
                    printf("\nPIB per capita do estado %s venceu!", nomeCidadeCarta2);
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

                if (pibPerCapitaCarta1 > pibPerCapitaCarta2){
                    printf("\nPIB per capita do estado %s venceu!", nomeCidadeCarta1);
                    pontosCarta1++;
                } else if (pibPerCapitaCarta2 > pibPerCapitaCarta1) {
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
                break;
            case 8:
                system("cls");
                printf("MODO: Comparacao Dupla");
                printf("\nEscolha o atributo 1");
                printf("\n1 - Populacao");
                printf("\n2 - Pontos Turisticos");
                printf("\n3 - Area");
                printf("\n4 - PIB");
                printf("\n5 - Densidade Populacional");
                printf("\n6 - PIB per Capita");
                printf("\nEntre com a opcao desejada: ");
                scanf("%d", &escolhaComparacao1);

                system("cls");
                printf("Vamos criar nossas cartas!\n");
                
                switch(escolhaComparacao1){
                    case 1:
                        printf("Entre com a populacao da carta 1: ");
                        scanf("%lu", &populacaoCarta1);
                        valorCarta1 += populacaoCarta1;

                        printf("Entre com a populacao da carta 2: ");
                        scanf("%lu", &populacaoCarta2);
                        valorCarta2 += populacaoCarta2;                
                        break;


                    case 2:
                        printf("Entre com os pontos turisticos da carta 1: ");
                        scanf("%d", &pontosTuristicosCarta1);
                        valorCarta1 += pontosTuristicosCarta1;


                        printf("Entre com os pontos turisticos da carta 2: ");
                        scanf("%d", &pontosTuristicosCarta2);
                        valorCarta2 += pontosTuristicosCarta2;
                        break;

                    case 3:
                        printf("Entre com a area da carta 1: ");
                        scanf("%f", &areaCarta1);
                        valorCarta1 += areaCarta1;

                        printf("Entre com a area da carta 2: ");
                        scanf("%f", &areaCarta2);
                        valorCarta2 += areaCarta2;
                        break;

                    case 4:
                        printf("Entre com o PIB da carta 1: ");
                        scanf("%f", &pibCarta1);
                        valorCarta1 += pibCarta1;

                        printf("Entre com o PIB da carta 2: ");
                        scanf("%f", &pibCarta2);
                        valorCarta2 += pibCarta2;
                        break;



                    case 5:
                        printf("Entre com a populacao da carta 1: ");
                        scanf("%lu", &populacaoCarta1);

                        printf("Entre com a area da carta 1: ");
                        scanf("%f", &areaCarta1);

                        valorCarta1 += 1 / ((float) populacaoCarta1 / areaCarta1);

                        printf("Entre com a populacao da carta 2: ");
                        scanf("%lu", &populacaoCarta2);

                        printf("Entre com a area da carta 2: ");
                        scanf("%f", &areaCarta2);

                        valorCarta2 += 1 / ((float) populacaoCarta2 / areaCarta2);
                        break;


                    case 6:
                        printf("Entre com a populacao da carta 1: ");
                        scanf("%lu", &populacaoCarta1);

                        printf("Entre com o PIB da carta 1: ");
                        scanf("%f", &pibCarta1);

                        valorCarta1 += (pibCarta1 * 1000000000) / (float) populacaoCarta1;

                        printf("Entre com a populacao da carta 2: ");
                        scanf("%lu", &populacaoCarta2);

                        printf("Entre com o PIB da carta 2: ");
                        scanf("%f", &pibCarta2);

                        valorCarta2 += (pibCarta2 * 1000000000) / (float) populacaoCarta2;
                        break;
                }
                if(escolhaComparacao1 == 1){
                    system("cls");
                    printf("MODO: Comparacao Dupla");
                    printf("\nEscolha o atributo 2");
                    printf("\n2 - Pontos Turisticos");
                    printf("\n3 - Area");
                    printf("\n4 - PIB");
                    printf("\n5 - Densidade Populacional");
                    printf("\n6 - PIB per Capita");
                    printf("\nEntre com a opcao desejada: ");
                    scanf("%d", &escolhaComparacao2);
                    if (escolhaComparacao2 == 1){
                        system("cls");
                        printf("Erro");
                        break;
                    }
                } else if (escolhaComparacao1 == 2) {
                    system("cls");
                    printf("MODO: Comparacao Dupla");
                    printf("\nEscolha o atributo 2");
                    printf("\n1 - Populacao");
                    printf("\n3 - Area");
                    printf("\n4 - PIB");
                    printf("\n5 - Densidade Populacional");
                    printf("\n6 - PIB per Capita");
                    printf("\nEntre com a opcao desejada: ");
                    scanf("%d", &escolhaComparacao2);
                    if (escolhaComparacao2 == 2){
                        system("cls");
                        printf("Erro");
                        break;
                    }
                } else if (escolhaComparacao1 == 3){
                    system("cls");
                    printf("MODO: Comparacao Dupla");
                    printf("\nEscolha o atributo 2");
                    printf("\n1 - Populacao");
                    printf("\n2 - Pontos Turisticos");
                    printf("\n4 - PIB");
                    printf("\n5 - Densidade Populacional");
                    printf("\n6 - PIB per Capita");
                    printf("\nEntre com a opcao desejada: ");
                    scanf("%d", &escolhaComparacao2);
                    if (escolhaComparacao2 == 3){
                        system("cls");
                        printf("Erro");
                        break;
                    }
                } else if (escolhaComparacao1 == 4) {
                    system("cls");
                    printf("MODO: Comparacao Dupla");
                    printf("\nEscolha o atributo 2");
                    printf("\n1 - Populacao");
                    printf("\n2 - Pontos Turisticos");
                    printf("\n3 - Area");
                    printf("\n5 - Densidade Populacional");
                    printf("\n6 - PIB per Capita");
                    printf("\nEntre com a opcao desejada: ");
                    scanf("%d", &escolhaComparacao2);
                    if (escolhaComparacao2 == 4){
                        system("cls");
                        printf("Erro");
                        break;
                    }
                } else if (escolhaComparacao1 == 5) {
                    system("cls");
                    printf("MODO: Comparacao Dupla");
                    printf("\nEscolha o atributo 2");
                    printf("\n1 - Populacao");
                    printf("\n2 - Pontos Turisticos");
                    printf("\n3 - Area");
                    printf("\n4 - PIB");
                    printf("\n6 - PIB per Capita");
                    printf("\nEntre com a opcao desejada: ");
                    scanf("%d", &escolhaComparacao2);
                    if (escolhaComparacao2 == 5){
                        system("cls");
                        printf("Erro");
                        break;
                    }
                } else if (escolhaComparacao1 == 6){
                    system("cls");
                    printf("MODO: Comparacao Dupla");
                    printf("\nEscolha o atributo 2");
                    printf("\n1- Populacao");
                    printf("\n2 - Pontos Turisticos");
                    printf("\n3 - Area");
                    printf("\n4 - PIB");
                    printf("\n5 - Densidade Populacional");
                    printf("\nEntre com a opcao desejada: ");
                    scanf("%d", &escolhaComparacao2);
                    if (escolhaComparacao2 == 6){
                        system("cls");
                        printf("Erro");
                        break;
                    }
                }

                system("cls");
                printf("Vamos criar nossas cartas!\n");
                
                switch(escolhaComparacao2){
                    case 1:
                        printf("Entre com a populacao da carta 1: ");
                        scanf("%lu", &populacaoCarta1);
                        valorCarta1 += populacaoCarta1;

                        printf("Entre com a populacao da carta 2: ");
                        scanf("%lu", &populacaoCarta2);
                        valorCarta2 += populacaoCarta2;                
                        break;


                    case 2:
                        printf("Entre com os pontos turisticos da carta 1: ");
                        scanf("%d", &pontosTuristicosCarta1);
                        valorCarta1 += pontosTuristicosCarta1;


                        printf("Entre com os pontos turisticos da carta 2: ");
                        scanf("%d", &pontosTuristicosCarta2);
                        valorCarta2 += pontosTuristicosCarta2;
                        break;

                    case 3:
                        printf("Entre com a area da carta 1: ");
                        scanf("%f", &areaCarta1);
                        valorCarta1 += areaCarta1;

                        printf("Entre com a area da carta 2: ");
                        scanf("%f", &areaCarta2);
                        valorCarta2 += areaCarta2;
                        break;

                    case 4:
                        printf("Entre com o PIB da carta 1: ");
                        scanf("%f", &pibCarta1);
                        valorCarta1 += pibCarta1;

                        printf("Entre com o PIB da carta 2: ");
                        scanf("%f", &pibCarta2);
                        valorCarta2 += pibCarta2;
                        break;



                    case 5:
                        printf("Entre com a populacao da carta 1: ");
                        scanf("%lu", &populacaoCarta1);

                        printf("Entre com a area da carta 1: ");
                        scanf("%f", &areaCarta1);

                        valorCarta1 += 1 / ((float) populacaoCarta1 / areaCarta1);

                        printf("Entre com a populacao da carta 2: ");
                        scanf("%lu", &populacaoCarta2);

                        printf("Entre com a area da carta 2: ");
                        scanf("%f", &areaCarta2);

                        valorCarta2 += 1 / ((float) populacaoCarta2 / areaCarta2);
                        break;


                    case 6:
                        printf("Entre com a populacao da carta 1: ");
                        scanf("%lu", &populacaoCarta1);

                        printf("Entre com o PIB da carta 1: ");
                        scanf("%f", &pibCarta1);

                        valorCarta1 += (pibCarta1 * 1000000000) / (float) populacaoCarta1;

                        printf("Entre com a populacao da carta 2: ");
                        scanf("%lu", &populacaoCarta2);

                        printf("Entre com o PIB da carta 2: ");
                        scanf("%f", &pibCarta2);

                        valorCarta2 += (pibCarta2 * 1000000000) / (float) populacaoCarta2;
                        break;

                    default:
                        printf("Valor 1: %d", escolhaComparacao1);
                        // printf("Valor 2 antes do if: %d", teste);
                        printf("Valor 2: %d", escolhaComparacao2);
                        printf("\nXXXXX Opcao invalida XXXXX");
                        break;
                }

                valorCarta1 > valorCarta2 ? printf("Vitoria do Jogador 1") : (valorCarta1 < valorCarta2) ? printf("Vitoria do jogador 2") : printf("Empate");
                break;
                
                
            default:
                printf("XXXXX Opcao invalida XXXXX");
                break;
            }
            break;
        case 2:
            system("cls");
            printf("***** Regras do jogo *****");

            printf("\n\n1 - Cada jogador deve criar sua propria carta.");
            printf("\n2 - As cartas possuem atributos como populacao, area, PIB e pontos turisticos.");
            printf("\n3 - O jogo compara os atributos das duas cartas.");
            printf("\n4 - A carta com o maior valor vence na maioria dos atributos.");
            printf("\n5 - A densidade populacional funciona ao contrario:");
            printf("\n    a menor densidade vence a comparacao.");

            printf("\n\n***** Sobre os atributos *****");

            printf("\n- Populacao: quanto maior, melhor.");
            printf("\n- Area: quanto maior, melhor.");
            printf("\n- PIB: quanto maior, melhor.");
            printf("\n- Pontos turisticos: quanto maior, melhor.");
            printf("\n- PIB per capita: quanto maior, melhor.");
            printf("\n- Densidade populacional: quanto menor, melhor.");
            printf("\n- Super Poder: soma de todos os atributos da carta.");

            printf("\n\n***** Restricoes *****");

            printf("\n1 - Os campos numericos nao aceitam letras.");
            printf("\n2 - O codigo da carta deve possuir ate 3 caracteres.");
            printf("\n3 - Evite espacos no nome das cidades.");

            printf("\n\n===== Modos de jogo =====");

            printf("\n\n1 - Batalha Populacional:");
            printf("\n    Vence a carta com a maior populacao.");

            printf("\n\n2 - Guerra Turistica:");
            printf("\n    Vence a carta com mais pontos turisticos.");

            printf("\n\n3 - Detonacao Territorial:");
            printf("\n    Vence a carta com a maior area territorial.");

            printf("\n\n4 - Dominacao de PIB:");
            printf("\n    Vence a carta com o maior PIB.");

            printf("\n\n5 - Densidade Populacional:");
            printf("\n    Aqui a regra muda!");
            printf("\n    Vence a carta com a MENOR densidade populacional.");

            printf("\n\n6 - Batalha per PIB:");
            printf("\n    Vence a carta com o maior PIB per capita.");

            printf("\n\n7 - Modo Caos:");
            printf("\n    Todos os atributos sao comparados ao mesmo tempo.");
            printf("\n    Cada vitoria concede 1 ponto.");
            printf("\n    A carta com mais pontos vence a batalha final.");

            printf("\n\nBoa sorte e que a melhor carta vença!");
            break;
        case 3:
            system("cls");
            printf("***** Creditos *****");

            printf("\n\nJogo desenvolvido por:");
            printf("\nNícollas A. Theodoro");

            printf("\n\n===== Equipe de Desenvolvimento =====");

            printf("\nProgramacao principal: Nícollas A. Theodoro");
            printf("\nDesign do sistema: Nícollas A. Theodoro");
            printf("\nLogica do jogo: Nícollas A. Theodoro");
            printf("\nSistema de batalha: Nícollas A. Theodoro");
            printf("\nCalculo de atributos: Nícollas A. Theodoro");
            printf("\nInterface em terminal: Nícollas A. Theodoro");
            printf("\nTestes e depuracao: Nícollas A. Theodoro");
            printf("\nBalanceamento das cartas: Nícollas A. Theodoro");
            printf("\nDocumentacao do projeto: Nícollas A. Theodoro");

            printf("\n\n===== Agradecimentos =====");

            printf("\nAo professor da disciplina");
            printf("\nA linguagem C");
            printf("\nE ao cafe que manteve o programador vivo");

            printf("\n\nSuper Trunfo Game - States Edition");
            printf("\nVersao: 1.0");

            printf("\n\nObrigado por jogar!");
            break;
        default:
            printf("XXXXX Opcao invalida XXXXX");
            break;
    }

    return 0;
}