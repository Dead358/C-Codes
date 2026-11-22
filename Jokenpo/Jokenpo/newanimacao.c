
#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
#include <windows.h>

int animacao (float hp, int dano, float Enemy_HP, int Enemy_DMG, int rodada)
{
    int quadro = 0;
    int escolha;

    while (1){
        system("cls");

        printf("\n              JO - KEN - PO!\n");
        printf("\n                 RODADA %i\n", rodada);
        printf("\n         VOCE                         INIMIGO\n");

        if (quadro == 0){
            printf("\n");
        } else {
            printf("\n\n\n");
        }

        printf("        _______                     _______\n");
        printf("    ---'   ____)                   (____   '---\n");
        printf("          (_____)                 (_____)\n");
        printf("          (_____)                 (_____)\n");
        printf("          (____)                   (____)\n");
        printf("    ---.__(___)                     (___)__.---\n");

        if (quadro == 0){
            printf("\n\n");
        }

        printf("\n    HP: %-27.1f HP: %.1f\n", hp, Enemy_HP);
        printf("    Dano: %-25i Dano: %i\n", dano, Enemy_DMG);

        printf("\nPedra (3)\nPapel (2)\nTesoura (1)\n");
        printf("\nPressione 1, 2 ou 3 para escolher.\n");

        fflush(stdout);

        if (kbhit()){
            escolha = getch();

            if (escolha == '1'){
                return 1;
            } else if (escolha == '2'){
                return 2;
            } else if (escolha == '3'){
                return 3;
            }
        }

        Sleep(250);

        if (quadro == 0){
            quadro = 1;
        } else {
            quadro = 0;
        }
    }
}
