#include <stdlib.h>
#include <stdio.h>
#include <time.h>

extern int animacao (float hp, int dano, float Enemy_HP, int Enemy_DMG, int rodada);

//Aqui fora pra nao reiniciar a contagem em cada inimigo.
int rodada = 1;

void batalha (int *dano, float *hp, int *Enemy_DMG, float *Enemy_HP)
{
    int atk;
    int Enemy_atk;

    if (*hp <= 0){
        return;
    }

    printf("\n\nVoce encontrou um inimigo! Seu HP atual: %.1f\n", *hp);
    system("pause");

    while (*hp > 0 && *Enemy_HP > 0){

        atk = animacao(*hp, *dano, *Enemy_HP, *Enemy_DMG, rodada);

        Enemy_atk = rand() % 3 + 1;

        printf("\nSeu golpe: ");

        if (atk == 3){
            printf("Pedra\n");
        } else if (atk == 2){
            printf("Papel\n");
        } else {
            printf("Tesoura\n");
        }

        printf("\nGolpe do inimigo: ");

        if (Enemy_atk == 3){
            printf("Pedra\n");
        } else if (Enemy_atk == 2){
            printf("Papel\n");
        } else {
            printf("Tesoura\n");
        }

        if (atk == Enemy_atk){
            printf("\nEmpate! Ninguem recebeu dano.\n");

        //Pedra ganha de tesoura, papel de pedra e tesoura de papel.
        } else if ((atk == 3 && Enemy_atk == 1) ||
                   (atk == 2 && Enemy_atk == 3) ||
                   (atk == 1 && Enemy_atk == 2)){

            *Enemy_HP = *Enemy_HP - *dano;

            if (*Enemy_HP < 0){
                *Enemy_HP = 0;
            }

            printf("\nVoce causou %i de dano!\n", *dano);
        } else {
            *hp = *hp - *Enemy_DMG;

            if (*hp < 0){
                *hp = 0;
            }

            printf("\nVoce recebeu %i de dano!\n", *Enemy_DMG);
        }

        printf("\nSeu HP: %.1f", *hp);
        printf("\nHP do inimigo: %.1f\n", *Enemy_HP);

        if (*hp <= 0){
            printf("\nVoce foi derrotado!\n");
        } else if (*Enemy_HP <= 0){
            printf("\nVoce derrotou o inimigo!\n");
            rodada++;
        }

        //Sem isso a proxima animacao apaga o resultado antes de ler.
        system("pause");
    }
}
