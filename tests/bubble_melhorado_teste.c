#include<stdio.h>
#include<time.h>
#include<stdlib.h>

int* bubble_sort_melhor(int *array, int max) {

    for(int j=0; j<max; j++) {
        int trocou = 0;

        for(int i=0;  i<max-1-j; i++) {

            if(array[i] > array[i+1]) {

                int aux = array[i];
                array[i] = array[i+1];
                array[i+1] = aux;

                trocou = 1;
            }
        }

        if(trocou == 0) {
            break;
        }

    }
    return array;
}

int main() {

    srand(time(0));
    clock_t comeco_codigo, fim_codigo;
    int tamanho_array = 5000;
    double tempo_total=0;
    int array[tamanho_array];
    int cont =0;


    //array inversamente ordenado
    for(int i = tamanho_array - 1; i >= 0; i--) {

        array[cont] = i;
        cont++;
    }

    comeco_codigo = clock();

    /////////////////////////////////////////////////////////////

    bubble_sort_melhor(array, tamanho_array);

    /////////////////////////////////////////////////////////////

    fim_codigo = clock();

    tempo_total = (double)(fim_codigo - comeco_codigo)/CLOCKS_PER_SEC;

    printf("Tempo gasto de: %f segundos\n", tempo_total);
    printf("Tempo em minutos: %f", tempo_total/60);

    return 0;
}
