#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//vetor para arvamezar quantidade de carros para cada dia da semana
int dia[7][2] = {   
                    {},//linha 1
                    {},//linha 2
                    {},//linha 3
                    {},//linha 4
                    {},//linha 5
                    {},//linha 6
                    {} //linha 7
                };

#define reset "\033[0m" // reconfigura a contepara o padrão
#define red "\033[31m" //altera a cor da fonte do texto para vermelho
#define yellow "\033[33m" //altera a cor da fonte do texto para vermelho

int main(void){

    //Informações sobre dias de pico
    printf("INFORMATIVO: Classificação do trafego diário veículos:\n");
    printf("De 0 até 9 veículos é considerado dia deserto.\n");
    printf(yellow "De 10 até 99 veículos é considerado calmo.\n");
    printf("De 100 até 999 veículos é considerado dia normal.\n");
    printf(red "De 1000 até 10000 veículos é considerado dia de PICO.\n\n" reset);

    //Texto de apoio sobre dias da semana 
    printf("REFERÊNCIA:\n1 - Domingo\n2 - Segunda-feira\n3 - Terça-feira\n4 - Quarta-feira\n5 - Quinta-feira\n6 - Sexta-feira\n7 - Sábado\n\n");
    
    //Coleta a quantidade de veículos em cada dia e armazena no vetor
    for (int i = 0; i<7; i++){
        for (int j = 1; j<2; j++){
            printf("Informe a quantidade de veículos que passaram pelo pedágio no dia %d: ", i+1);
            scanf("%d", &dia[i][j]);
            dia[i][0] = i + 1;
        }      
    }

    //Exibe uma tabela formatada com os dados do fluxo de veículos em cada dia da demana
    printf("\n\nTRÁFEGO SEMANAL\n\n");
    printf("| DIA | CARROS | CLASSIFICAÇÃO |\n");
    printf("--------------------------------\n");

    for (int i = 0; i<7; i++){
        if (dia[i][1] >= 0 && dia[i][1] < 10){
            printf("|  %d  |   %d    | Dia deserto|\n", dia[i][0], dia[i][1]);
        } else if (dia[i][1] >= 10 && dia[i][1] < 100){
            printf("|  %d  |   %d   | Dia calmo     |\n", dia[i][0], dia[i][1]);
        } else if (dia[i][1] >= 100 && dia[i][1] < 1000){
            printf(yellow "|  %d  |   %d  | Dia normal    |\n", dia[i][0], dia[i][1]);
        } else if (dia[i][1] >= 100 && dia[i][1] < 10000){
            printf(red "|  %d  |   %d | Dia de pico   |\n", dia[i][0], dia[i][1]);
        } else {
            printf("Este valor ultrapassou o limite possível no pedágio, indicando um erro do sistema\n");
        }
          
    }
    printf("\n\n");
    return 0;
}