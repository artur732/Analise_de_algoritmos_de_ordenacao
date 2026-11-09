#include<stdio.h>
#include<time.h>
#include<stdlib.h>

int* buble_sort(int *array, int max) {

    for(int j=0; j<max; j++) {

        for(int i=0;  i<max-1-j; i++) {

            if(array[i] > array[i+1]) {

                int aux = array[i];
                array[i] = array[i+1];
                array[i+1] = aux;
            }
        }

    }

    return array;
}

int main() {

    srand(time(0));
    clock_t comeco_codigo, fim_codigo;
    int tamanho_array = 1000;
    double tempo_total=0;
    int array[tamanho_array];
    int cont =0;


    comeco_codigo = clock();

    //array ordenado
    for(int i = 0; i<tamanho_array; i++) {

        array[i] = i;
    }

    /////////////////////////////////////////////////////////////

    array = buble_sort(array, tamanho_array);

    /////////////////////////////////////////////////////////////

    fim_codigo = clock();

    tempo_total = (double)(fim_codigo - comeco_codigo)/CLOCKS_PER_SEC;

    printf("Tempo gasto de: %f segundos\n", tempo_total);
    printf("Tempo em minutos: %f", tempo_total/60);

    return 0;
}
