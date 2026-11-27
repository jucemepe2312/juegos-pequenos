#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TIJERA 1
#define PIEDRA 2
#define PAPEL 3

int main(void)
{
srand((unsigned) time(NULL));
    while (1)
    {
        bool ganamaquina = false;
        bool ganajugador = false;
        
        int objeto = rand() % 3 + 1;
        int eleccion;

        printf("Bienvenido a piedra, papel o tijera\n");
        printf("tira algo contra la maquina\n");
        printf(" 1. tijera\n 2. piedra\n 3. papel\n");
        scanf("%d", &eleccion);
        if (objeto == eleccion)
        {
            printf("\n\nes lo mismo. juega de nuevo\n\n\n");

        }
        else
        {
            if (objeto == TIJERA)
            {
                if (eleccion == PAPEL)
                {
                    ganamaquina = true;
                }
                else
                {
                    ganajugador = true;
                }
            }
            else if (objeto == PIEDRA)
            {
                if (eleccion == TIJERA)
                {
                    ganamaquina = true;
                }
                else
                {
                    ganajugador = true;
                }
            }
            else if (objeto == PAPEL)
            {
                if (eleccion == PIEDRA)
                {
                    ganamaquina = true;
                }
                else
                {
                    ganajugador = true;
                }
            }

            if (ganajugador == true)
            {
                printf("\n\nFelicidades, has ganado\n\n\n");

            }
            else if (ganamaquina == true)
            {
                printf("\n\nhas perdido, intenta de nuevo\n\n\n");
            }
        }
    }
}
