#include <stdlib.h>
#include <stdio.h>

void loja (int *dano, float *hp)
{
    int itens[3];
    int cont;
    int escolha;
    int item;

    //Pra nao aparecer o mesmo item duas vezes na loja.
    itens[0] = rand() % 5 + 1;

    itens[1] = rand() % 5 + 1;

    while (itens[1] == itens[0]){
        itens[1] = rand() % 5 + 1;
    }

    itens[2] = rand() % 5 + 1;

    while (itens[2] == itens[0] || itens[2] == itens[1]){
        itens[2] = rand() % 5 + 1;
    }

    printf("\n\n================ LOJA ================\n");
    printf("\nEscolha um dos itens abaixo:\n");

    for (cont = 0; cont < 3; cont++){
        printf("\n%i - ", cont + 1);

        if (itens[cont] == 1){
            printf("Pocao pequena: +10 de HP");
        } else if (itens[cont] == 2){
            printf("Pocao grande: +20 de HP");
        } else if (itens[cont] == 3){
            printf("Espada: +1 de dano");
        } else if (itens[cont] == 4){
            printf("Machado: +2 de dano");
        } else {
            printf("Kit de batalha: +5 de HP e +1 de dano");
        }
    }

    printf("\n\nSua escolha: ");
    scanf("%i", &escolha);
    fflush(stdin);

    while (escolha < 1 || escolha > 3){
        printf("\nEscolha invalida! Digite 1, 2 ou 3: ");
        scanf("%i", &escolha);
        fflush(stdin);
    }

    //O jogador escolhe de 1 a 3, mas o vetor vai de 0 a 2.
    item = itens[escolha - 1];

    if (item == 1){
        *hp = *hp + 10;
    } else if (item == 2){
        *hp = *hp + 20;
    } else if (item == 3){
        *dano = *dano + 1;
    } else if (item == 4){
        *dano = *dano + 2;
    } else {
        *hp = *hp + 5;
        *dano = *dano + 1;
    }

    printf("\nItem recebido!");
    printf("\nHP atual: %.1f", *hp);
    printf("\nDano atual: %i\n", *dano);
}

