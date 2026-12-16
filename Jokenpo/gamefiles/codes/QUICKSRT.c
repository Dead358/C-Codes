#include <stdlib.h>
#include <stdio.h>
#include <time.h>

typedef struct {
    int dano;
    float hp_max, hp_std;
} base;

typedef struct {
    base ATB_enm;
    int score;
} Enemy;


void troca (Enemy *x, Enemy *y);
void quicksort_recur ( Enemy v[], int low, int high);
int particao (Enemy v[], int low, int high);

int QUICKSRT (Enemy *Inimigos, int length){

    //TRANSFORMA OS VALORES EM MENOR(LOW) E MAIOR(HIGH)
    quicksort_recur(Inimigos, 0 , length - 1);

    //for(int i = 0; i < length; i++){
        //printf("%d ", Inimigos[i].score);
    //}
     return 0;
}

//TROCA O VALOR DE 1 PRA OUTRO
void troca(Enemy *x, Enemy *y){

    Enemy temp = *x;
    *x = *y;
    *y = temp;

}


void quicksort_recur(Enemy v[], int low, int high){

    if ( low < high )
    {
        int index_pivo = particao(v, low, high);
        //pega da metade pra baixo
        quicksort_recur(v, low, index_pivo - 1);
        //da metade pra cima
        quicksort_recur(v, index_pivo +1, high);
    }
}

int particao(Enemy v[], int low, int high)
{
    //Essa parte pega o maior (ultimo numero) para particionar sempre
    int index_pivo = v[high].score;
    int i = low;


    //Dica pra eu não esquecer
    // J
    // 6 5 4 3 2 1 [4] = index pivo
    // I
    for(int j = low; j<high; j++)
    {
        if (v[j].score <= index_pivo)
        {
            troca(&v[i],&v[j]);
            i++;
        }
    }

    troca(&v[i],&v[high]);

    return i;
}

