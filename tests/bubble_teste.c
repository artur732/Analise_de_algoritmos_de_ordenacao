#include<stdio.h>
#include<time.h>
#include<stdlib.h>

int main() {

    srand(time(0));
    clock_t comeco_codigo, fim_codigo;
    int tamanho_array = 1000;
    double tempo_total=0;
    int array[tamanho_array];
    int cont =0;


    comeco_codigo = clock();

    /////////////////////////////////////////////////////////////



    /////////////////////////////////////////////////////////////

    fim_codigo = clock();

    tempo_total = (double)(fim - inicio)/CLOCKS_PER_SEC;

    printf("Tempo gasto de: %f segundos\n", tempo_total);
    printf("Tempo em minutos: %f", tempo_total/60);

    return 0;
}
