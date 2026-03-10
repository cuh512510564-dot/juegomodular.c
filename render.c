#include "render.h"
#include "consola.h"
#include <stdio.h>

void render_juego(const Juego *j){

    consola_limpiar_simple();

    printf("Pasos: %d\n\n", j->pasos);

    for (int y = 0; y < ALTO; y++){
        for (int x = 0; x < ANCHO; x++){

            if (x == j->jugador_x && y == j->jugador_y){
                putchar('@');
            } else {
                putchar(j->mapa[y][x]);
            }

        }
        putchar('\n');
    }

    puts("\nControles: w/a/s/d + enter para mover, q para salir");
}