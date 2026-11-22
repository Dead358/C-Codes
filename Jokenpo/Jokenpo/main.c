#include <stdlib.h>
#include <stdio.h>
#include <time.h>



extern void batalha (int *dano, float *hp, int *Enemy_DMG, float *Enemy_HP);
extern void loja (int *dano, float *hp);
extern int animacao (float hp, int dano, float Enemy_HP, int Enemy_DMG, int rodada);


typedef struct {
    int dano;
    float hp_max, hp_std;
} base;

typedef struct {
    base ATB_enm;
    int score;
} Enemy;


//PELO AMOR DE DEUS NÃO TIRA ELA DAQUI ME DEU MUITA DOR DE CABEÇA TENTANDO DESCOBRIR O QUE ERA
extern int QUICKSRT (Enemy *Inimigos, int length);


int main (){
    //NÃO LOOPAR A SEED!
    srand(time(NULL));

    //===================INIMIGOS_PADROES==============================

    //Variavel que controla quantidade de inimigos.
    int Q_Enm = 25;
    int STDhp_max = 40, STDhp_min = 20;
    int STDdmg_max = 5, STDdmg_min = 15;
    Enemy Inimigos[Q_Enm];

    //=================================================================

    //===================INICIALIZAÇÃO_PLAYER==========================

    base Player;
    Player.dano = rand() % STDdmg_max + STDdmg_min;
    Player.hp_max = rand() % STDhp_max + (STDhp_min+1);
    Player.hp_std = Player.hp_max;

    //=================================================================





    int length = sizeof(Inimigos)/sizeof(Inimigos[0]);
    int cont;

    //Distribuidora de atributos e meu deus pq isso é tão claro eu não consigo ler
    for (cont=0; cont < Q_Enm; cont++){
        Inimigos[cont].ATB_enm.hp_max = rand()% STDhp_max + STDhp_min;
        Inimigos[cont].ATB_enm.hp_std = Inimigos[cont].ATB_enm.hp_max;

        Inimigos[cont].ATB_enm.dano = rand() % STDdmg_max + STDdmg_min;
        Inimigos[cont].score = Inimigos[cont].ATB_enm.dano + Inimigos[cont].ATB_enm.hp_max;

        //printf("\nVida:%.1f\nDano:%i\nScore:%i\n", Inimigos[cont].ATB_enm.hp_std, Inimigos[cont].ATB_enm.dano, Inimigos[cont].score);
    }

        QUICKSRT (Inimigos, length);
        printf("\n\n\n");

    for (cont=0; cont < Q_Enm; cont++)
    {
        //printf("\nVida:%.1f\nDano:%i\nScore:%i\n", Inimigos[cont].ATB_enm.hp_std, Inimigos[cont].ATB_enm.dano, Inimigos[cont].score);
    }





        for(cont=0; cont < Q_Enm; cont++)
        {
            if (cont > 0 && cont % 3 == 0 && Player.hp_std > 0){
                loja(&Player.dano, &Player.hp_std);
            }

            batalha(&Player.dano, &Player.hp_std, &Inimigos[cont].ATB_enm.dano, &Inimigos[cont].ATB_enm.hp_std);
        }


        printf("\nHP atual e %.1f ", Player.hp_std);
}
